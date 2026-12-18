// TMB decompilation: rigidbody, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// createSkewSymmetric__9RigidBodyPA3_fR8_fvector
TMB_ROUTINE(0x1ee150, "createSkewSymmetric__9RigidBodyPA3_fR8_fvector", leaf, f0)
{
    call.write<uint32_t>(call.arg(1), 0u);
    call.write<uint32_t>(call.arg(1) + 0x28u, 0u);
    call.write<uint32_t>(call.arg(1) + 0x14u, 0u);
    const float value = call.read<float>(call.arg(2) + 0x8u);
    const float f0 = ps2::neg(value);
    call.write<float>(call.arg(1) + 0x4u, f0);
    const float value2 = call.read<float>(call.arg(2) + 0x8u);
    call.write<float>(call.arg(1) + 0x10u, value2);
    const float value3 = call.read<float>(call.arg(2) + 0x4u);
    call.write<float>(call.arg(1) + 0x8u, value3);
    const float value4 = call.read<float>(call.arg(2) + 0x4u);
    const float f0_2 = ps2::neg(value4);
    call.write<float>(call.arg(1) + 0x20u, f0_2);
    const float value5 = call.read<float>(call.arg(2));
    const float f1 = ps2::neg(value5);
    call.write<float>(call.arg(1) + 0x18u, f1);
    const float value6 = call.read<float>(call.arg(2));
    call.write<float>(call.arg(1) + 0x24u, value6);
    call.retFloat(value6);

    // The registers the original leaves.
    call.leaveF(1, f1);
    call.leaveF(2, value3);
}

// void RigidBody::applyWorldForce(_fvector &force): the force added to the body's sum (+0xd0, mathfAddVector,
// jumped to).
TMB_ROUTINE(0x1ed3d0, "applyWorldForce__9RigidBodyR8_fvector", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5, a2 = 6
    };
    call.leave(a0, call.reg(a0) + 0xd0);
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
    if (call.from != kAdded)
    {
        call.open64(0x30, {{s0, 0}, {s1, 0x10}, {ra, 0x20}});
        call.move(a2, a1);
        call.move(s0, a0);
        call.leave(s1, call.reg(s0) + 0x50);
        call.move(a0, s1);
        call.move(a1, s1);
        if (call.callGuest(8, kAddVector, kAdded))
            return;
    }
    call.ctx->fu[12] = call.read<uint32_t>(call.reg(s0));
    call.move(a1, s1);
    call.leave(a0, call.reg(s0) + 0xb0);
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
    uint32_t *f = call.ctx->fu;
    if (call.from != kCleared)
    {
        call.open64(0x30, {{s0, 0}, {ra, 0x10}});
        call.write<uint32_t>(call.sp() + 0x20, f[20]);
        f[20] = 0;
        call.move(s0, a0);
        f[12] = f[13] = f[14] = 0;
        call.leave(a0, call.reg(s0) + 0xd0);
        if (call.callGuest(8, kSetFVector, kCleared))
            return;
    }
    f[12] = f[20];
    call.leave(a0, call.reg(s0) + 0xe0);
    f[13] = f[12];
    f[14] = f[12];
    f[20] = call.read<uint32_t>(call.sp() + 0x20);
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
            call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x30) + 0x20);
            if (call.callGuest(8, kRigidbodyMulTransVec, turned))
                return;
        }
        if (call.from == 0 || call.from == turned)
        {
            call.move(a0, s0);
            call.leave(a1, call.sp());
            if (call.callGuest(8, world, applied))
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
            call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x30) + 0x20);
            if (call.callGuest(8, kRigidbodyMulTransVec, turned))
                return;
        }
        if (from == 0 || from == turned)
        {
            call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x30) + 0x20);
            call.leave(s0, call.sp() + 0x10);
            call.move(a1, s2);
            call.move(a2, s0);
            if (call.callGuest(8, kRigidbodyMulTransVec, pointTurned))
                return;
        }
        if (from == 0 || from == turned || from == pointTurned)
        {
            call.leave(a2, call.read<uint32_t>(call.reg(s1) + 0x30) + 0x10);
            call.move(a0, s0);
            call.move(a1, s0);
            if (call.callGuest(8, kRigidbodyAddVector, moved))
                return;
        }
        if (from != applied)
        {
            call.move(a0, s1);
            call.move(a2, s0);
            call.leave(a1, call.sp());
            if (call.callGuest(8, world, applied))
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
        f[20] = call.read<uint32_t>(call.sp() + 0x20);
        call.write<uint32_t>(call.reg(s0), f[0]);
        call.close64(0x30, {{ra, 0x10}, {s0, 0}});
    }
}

// void RigidBody::setCenterOfMass(_fvector &c): setCenterOfMass(c.x, c.y, c.z), jumped to.
TMB_ROUTINE(0x1ecfb8, "setCenterOfMass__9RigidBodyR8_fvector", calls, none)
{
    enum
    {
        a1 = 5
    };
    constexpr uint32_t kSetCenterOfMass = 0x1ecfc8;
    uint32_t *f = call.ctx->fu;
    const uint32_t c = call.reg(a1);
    f[14] = call.read<uint32_t>(c + 8);
    f[12] = call.read<uint32_t>(c);
    f[13] = call.read<uint32_t>(c + 4);
    call.jumpGuest(kSetCenterOfMass);
}

// void RigidBody::setTensor(float x, float y, float z): the inverse tensor's diagonal (+0x20) set to 1/x, 1/y, 1/z
// (mathfSetFVector, jumped to).
TMB_ROUTINE(0x1ecff8, "setTensor__9RigidBodyfff", calls, none)
{
    enum
    {
        at = 1, a0 = 4
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    constexpr uint32_t kOne = 0x3f800000;
    call.leave(at, kOne);
    f[0] = kOne;
    call.leave(a0, call.reg(a0) + 0x20);
    f[14] = bozo::fdiv(ctx, f[0], f[14]);
    f[12] = bozo::fdiv(ctx, f[0], f[12]);
    f[13] = bozo::fdiv(ctx, f[0], f[13]);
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
        call.move(s0, a0);
        call.leave(a0, call.reg(s0) + 0x10);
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
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kSet = 0x1ecf94, kCopied = 0x1ecfa0;
    uint32_t *f = call.ctx->fu;
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s0, 0}, {s1, 0x10}, {ra, 0x20}});
        call.move(s0, a0);
        call.leave(s1, call.reg(s0) + 0x10);
        call.write<uint32_t>(call.reg(s0), 0);
        call.move(a0, s1);
        call.write<uint32_t>(call.reg(s0) + 0x30, 0);
        f[12] = call.read<uint32_t>(call.reg(s0));
        f[13] = f[12];
        f[14] = f[12];
        if (call.callGuest(8, kRigidbodySetFVector, kSet))
            return;
        [[fallthrough]];
    case kSet:
        call.move(a1, s1);
        call.leave(a0, call.reg(s0) + 0x40);
        if (call.callGuest(8, kRigidbodyCopyVector, kCopied))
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
    switch (call.from)
    {
    case 0:
        call.open64(0x50, {{s2, 0x30}, {s1, 0x20}, {s0, 0x10}, {ra, 0x40}});
        call.move(s2, a1);
        call.move(s0, a0);
        call.leave(s1, call.reg(s0) + 0x40);
        call.leave(a0, call.sp());
        call.move(a1, s1);
        call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x30) + 0x10);
        if (call.callGuest(8, kRigidbodySubVector, kOffset))
            return;
        [[fallthrough]];
    case kOffset:
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x30) + 0x10);
        call.move(a1, s2);
        if (call.callGuest(8, kRigidbodyCopyVector, kMoved))
            return;
        [[fallthrough]];
    case kMoved:
        call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x30) + 0x10);
        call.move(a0, s1);
        call.leave(a2, call.sp());
        if (call.callGuest(8, kRigidbodyAddVector, kPlaced))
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
    if (call.from != kFrameMoved)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        call.move(s1, a1);
        call.move(s0, a0);
        call.move(a2, s1);
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x30) + 0x10);
        call.move(a1, a0);
        if (call.callGuest(8, kRigidbodyAddVector, kFrameMoved))
            return;
    }
    call.move(a2, s1);
    call.leave(a0, call.reg(s0) + 0x40);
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
    if (call.from != kTensorSet)
    {
        call.open64(0x30, {{s0, 0}, {ra, 0x10}});
        f[0] = bozo::fmul(ctx, f[12], f[12]);
        call.write<uint32_t>(call.sp() + 0x20, f[20]);
        f[12] = bozo::fmul(ctx, f[13], f[13]);
        call.leave(at, 0x41400000u); // 12.0
        f[1] = 0x41400000u;
        f[20] = f[15];
        f[14] = bozo::fmul(ctx, f[14], f[14]);
        f[1] = bozo::fdiv(ctx, f[20], f[1]);
        call.move(s0, a0);
        f[2] = bozo::fadd(ctx, f[0], f[12]);
        f[0] = bozo::fadd(ctx, f[0], f[14]);
        f[12] = bozo::fadd(ctx, f[12], f[14]);
        f[14] = bozo::fmul(ctx, f[2], f[1]);
        f[13] = bozo::fmul(ctx, f[0], f[1]);
        f[12] = bozo::fmul(ctx, f[12], f[1]);
        if (call.callGuest(8, kRigidbodySetTensor, kTensorSet))
            return;
    }
    rigidbodyStoreInverseMass(call);
}
TMB_RESUMES(0x1ed0d8, 0x1ed124u);

// void RigidBody::initSphere(float r, float mass): a ball's tensor, setTensor of 2 m r^2 / 5 on each axis, and the
// inverse mass 1/m at +0. s0 this; f20 the mass (saved at sp + 0x20).
TMB_ROUTINE(0x1ed148, "initSphere__9RigidBodyff", calls, none)
{
    enum
    {
        at = 1, a0 = 4, s0 = 16, ra = 31
    };
    constexpr uint32_t kTensorSet = 0x1ed188;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    if (call.from != kTensorSet)
    {
        call.open64(0x30, {{s0, 0}, {ra, 0x10}});
        call.leave(at, 0x40a00000u); // 5.0
        f[1] = 0x40a00000u;
        call.write<uint32_t>(call.sp() + 0x20, f[20]);
        f[20] = f[13];
        f[0] = bozo::fadd(ctx, f[20], f[20]);
        call.move(s0, a0);
        f[0] = bozo::fmul(ctx, f[0], f[12]);
        f[0] = bozo::fmul(ctx, f[0], f[12]);
        f[0] = bozo::fdiv(ctx, f[0], f[1]);
        f[12] = f[0];
        f[13] = f[12];
        f[14] = f[12];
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
    enum
    {
        at = 1, v0 = 2, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    constexpr uint32_t kAlongX = 0x1ed248, kAlongY = 0x1ed260, kAlongZ = 0x1ed270;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    if (call.from == 0)
    {
        call.leave(at, 0x40400000u); // 3.0
        f[0] = 0x40400000u;
        call.open64(0x30, {{s0, 0}, {ra, 0x10}});
        f[13] = bozo::fmul(ctx, f[13], f[13]);
        call.write<uint32_t>(call.sp() + 0x20, f[20]);
        f[0] = bozo::fmul(ctx, f[12], f[0]);
        f[20] = f[14];
        f[1] = bozo::fmul(ctx, f[20], f[12]);
        f[2] = 0x3f000000u; // 0.5
        call.leave(at, 0x41400000u); // 12.0
        f[3] = 0x41400000u;
        call.leave(v0, 1);
        f[0] = bozo::fmul(ctx, f[0], f[12]);
        f[1] = bozo::fmul(ctx, f[1], f[12]);
        call.move(s0, a0);
        f[0] = bozo::fadd(ctx, f[0], f[13]);
        f[14] = bozo::fmul(ctx, f[1], f[2]); // along
        f[0] = bozo::fmul(ctx, f[20], f[0]);
        f[12] = bozo::fdiv(ctx, f[0], f[3]); // across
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

// void RigidBody::initEllipsoid(float a, float b, float c, float mass): an ellipsoid's tensor on the half axes
// (a/2, b/2, c/2): setTensor(m/5 (b'^2 + c'^2), m/5 (a'^2 + c'^2), m/5 (a'^2 + b'^2)), and the inverse mass 1/m at
// +0. s0 this; f20 the mass (saved at sp + 0x20).
TMB_ROUTINE(0x1ed298, "initEllipsoid__9RigidBodyffff", calls, none)
{
    enum
    {
        at = 1, a0 = 4, s0 = 16, ra = 31
    };
    constexpr uint32_t kTensorSet = 0x1ed2f8;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    if (call.from != kTensorSet)
    {
        f[1] = 0x3f000000u; // 0.5
        call.open64(0x30, {{s0, 0}, {ra, 0x10}});
        call.write<uint32_t>(call.sp() + 0x20, f[20]);
        f[12] = bozo::fmul(ctx, f[12], f[1]);
        call.leave(at, 0x40a00000u); // 5.0
        f[2] = 0x40a00000u;
        f[0] = bozo::fmul(ctx, f[13], f[1]);
        f[20] = f[15];
        f[14] = bozo::fmul(ctx, f[14], f[1]);
        f[12] = bozo::fmul(ctx, f[12], f[12]);
        call.move(s0, a0);
        f[0] = bozo::fmul(ctx, f[0], f[0]);
        f[2] = bozo::fdiv(ctx, f[20], f[2]);
        f[14] = bozo::fmul(ctx, f[14], f[14]);
        f[1] = bozo::fadd(ctx, f[12], f[0]);
        f[12] = bozo::fadd(ctx, f[12], f[14]);
        f[0] = bozo::fadd(ctx, f[0], f[14]);
        f[14] = bozo::fmul(ctx, f[2], f[1]);
        f[13] = bozo::fmul(ctx, f[2], f[12]);
        f[12] = bozo::fmul(ctx, f[2], f[0]);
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
    uint32_t *f = call.ctx->fu;
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s0, 0}, {ra, 0x10}});
        call.write<uint32_t>(call.sp() + 0x20, f[20]);
        f[20] = 0;
        call.move(s0, a0);
        f[12] = f[20];
        call.leave(a0, call.reg(s0) + 0x50);
        f[13] = f[20];
        f[14] = f[20];
        if (call.callGuest(8, kRigidbodySetFVector, kMomentumZeroed))
            return;
        [[fallthrough]];
    case kMomentumZeroed:
        f[12] = f[20];
        call.leave(a0, call.reg(s0) + 0x60);
        f[13] = f[12];
        f[14] = f[12];
        if (call.callGuest(8, kRigidbodySetFVector, kSpinZeroed))
            return;
        [[fallthrough]];
    case kSpinZeroed:
        call.move(a0, s0);
        if (call.callGuest(8, kRigidbodyComputeAuxiliarys, kComputed))
            return;
        [[fallthrough]];
    case kComputed:
        break;
    default:
        return;
    }
    call.move(a0, s0);
    f[20] = call.read<uint32_t>(call.sp() + 0x20);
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
    switch (call.from)
    {
    case 0:
        call.open64(0x60, {{s2, 0x40}, {s0, 0x20}, {s1, 0x30}, {ra, 0x50}});
        call.move(s2, a1);
        call.move(s0, a0);
        call.move(s1, a2);
        if (call.callGuest(8, kApplyWorldForce, kForced))
            return;
        [[fallthrough]];
    case kForced:
        call.move(a1, s1);
        call.leave(a2, call.reg(s0) + 0x40);
        call.leave(a0, call.sp());
        if (call.callGuest(8, kRigidbodySubVector, kArm))
            return;
        [[fallthrough]];
    case kArm:
        call.leave(s1, call.sp() + 0x10);
        call.move(a2, s2);
        call.move(a0, s1);
        call.leave(a1, call.sp());
        if (call.callGuest(8, kRigidbodyCrossProduct, kCrossed))
            return;
        [[fallthrough]];
    case kCrossed:
        call.leave(s0, call.reg(s0) + 0xe0);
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
        call.move(s0, a1);
        call.move(s1, a0);
        call.move(a1, a2);
        call.leave(a2, call.reg(s1) + 0x40);
        call.leave(a0, call.sp());
        if (call.callGuest(8, kRigidbodySubVector, kArm))
            return;
        [[fallthrough]];
    case kArm:
        call.leave(s2, call.sp() + 0x10);
        call.move(a2, s0);
        call.move(a0, s2);
        call.leave(a1, call.sp());
        if (call.callGuest(8, kRigidbodyCrossProduct, kCrossed))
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
    switch (call.from)
    {
    case 0:
        call.open64(0x80, {{s4, 0x60}, {s1, 0x30}, {s3, 0x50}, {s2, 0x40}, {s0, 0x20}, {ra, 0x70}});
        call.move(s4, a1);
        call.move(s1, a0);
        call.move(s3, a2);
        call.leave(s2, call.reg(s1) + 0x60);
        if (call.callGuest(8, kApplyWorldImpulse, kPushed))
            return;
        [[fallthrough]];
    case kPushed:
        call.leave(s0, call.sp() + 0x10);
        call.move(a1, s3);
        call.move(a0, s0);
        call.leave(a2, call.reg(s1) + 0x40);
        if (call.callGuest(8, kRigidbodySubVector, kArm))
            return;
        [[fallthrough]];
    case kArm:
        call.move(a1, s0);
        call.move(a2, s4);
        call.leave(a0, call.sp());
        if (call.callGuest(8, kRigidbodyCrossProduct, kCrossed))
            return;
        [[fallthrough]];
    case kCrossed:
        call.move(a0, s2);
        call.move(a1, s2);
        call.leave(a2, call.sp());
        if (call.callGuest(8, kRigidbodyAddVector, kAdded))
            return;
        [[fallthrough]];
    case kAdded:
        call.move(a1, s2);
        call.leave(a2, call.reg(s1) + 0xc0);
        call.leave(a0, call.reg(s1) + 0x70);
        if (call.callGuest(8, kRigidbodyMulVec, kTurned))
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, ra = 31
    };
    constexpr uint32_t kScaled = 0x1edfbc, kRow = 0x1edfc8, kColumn = 0x1edfe0, kMultiplied = 0x1ee020,
                       kTurned = 0x1ee030;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        call.open64(0xa0, {{s4, 0x80}, {s3, 0x70}, {s2, 0x60}, {s1, 0x50}, {s0, 0x40}, {ra, 0x90}});
        call.move(s0, a0);
        call.leave(a0, call.reg(s0) + 0xb0);
        call.leave(a1, call.reg(s0) + 0x50);
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x30));
        call.leave(s2, call.reg(s0) + 0x70);
        f[12] = call.read<uint32_t>(call.reg(s0));
        call.leave(s3, call.reg(s0) + 0x60);
        call.leave(s1, call.reg(v0) + 0x20);
        call.leave(s4, call.reg(s0) + 0xc0);
        if (call.callGuest(8, kRigidbodyScaleVector, kScaled))
            return;
        [[fallthrough]];
    case kScaled:
        call.leave(a0, 0);
        call.leave(v1, 0);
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
        const uint32_t i = call.reg(a0);
        call.leave(v0, (i << 4) + call.sp());
        call.leave(a1, call.reg(v1) + call.reg(s0));
        call.leave(a2, i + 1);
        call.leave(v1, call.reg(s1) + call.reg(v1));
        call.leave(a0, 2);
    }
column:
    {
        f[1] = call.read<uint32_t>(call.reg(v1));
        call.leave(a0, call.reg(a0) - 1);
        f[0] = call.read<uint32_t>(call.reg(a1) + 0x20);
        call.leave(v1, call.reg(v1) + 0x10);
        f[0] = bozo::fmul(ctx, f[0], f[1]);
        call.write<uint32_t>(call.reg(v0), f[0]);
        const bool more = static_cast<int64_t>(call.reg64(a0)) >= 0;
        call.leave(v0, call.reg(v0) + 4);
        if (more)
        {
            if (call.checkpoint(32, kColumn))
                return;
            goto column;
        }
    }
    {
        call.move(a0, a2);
        const bool more = static_cast<int64_t>(call.reg64(a0)) < 3;
        call.leave(v0, more ? 1 : 0);
        call.leave(v1, call.reg(a0) << 2);
        if (more)
        {
            if (call.checkpoint(32, kRow))
                return;
            goto row;
        }
    }
    call.move(a2, s1);
    call.move(a0, s2);
    call.leave(a1, call.sp());
    if (call.callGuest(8, kRigidbodyMulMatrix3x3, kMultiplied))
        return;
multiplied:
    call.move(a0, s2);
    call.move(a1, s3);
    call.move(a2, s4);
    if (call.callGuest(8, kRigidbodyMulVec, kTurned))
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
    if (call.from != kTurned)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        call.move(s0, a0);
        call.leave(s1, call.reg(s0) + 0x40);
        call.leave(a1, call.reg(s0) + 0x10);
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x30) + 0x20);
        call.move(a2, s1);
        if (call.callGuest(8, kRigidbodyMulTransVec, kTurned))
            return;
    }
    call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x30) + 0x10);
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
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{s1, 0x20}, {s0, 0x10}, {ra, 0x30}});
        call.move(s1, a1);
        call.move(s0, a0);
        call.move(a1, a2);
        call.leave(a2, call.reg(s0) + 0x40);
        call.leave(a0, call.sp());
        if (call.callGuest(8, kRigidbodySubVector, kArm))
            return;
        [[fallthrough]];
    case kArm:
        call.move(a0, s1);
        call.leave(a1, call.reg(s0) + 0xc0);
        call.leave(a2, call.sp());
        if (call.callGuest(8, kRigidbodyCrossProduct, kCrossed))
            return;
        [[fallthrough]];
    case kCrossed:
        call.move(a0, s1);
        call.leave(a2, call.reg(s0) + 0xb0);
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
    enum
    {
        at = 1, a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kCopied = 0x1ee120;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    if (call.from != kCopied)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        call.move(s1, a1);
        call.move(s0, a0);
        call.leave(a0, call.reg(s0) + 0xb0);
        if (call.callGuest(8, kRigidbodyCopyVector, kCopied))
            return;
    }
    f[0] = call.read<uint32_t>(call.reg(s0));
    call.leave(a0, call.reg(s0) + 0x50);
    call.leave(at, 0x3f800000u);
    f[12] = 0x3f800000u;
    call.move(a1, s1);
    f[12] = bozo::fdiv(ctx, f[12], f[0]);
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
    call.jumpGuest(kRigidbodyScaleVector);
}
TMB_RESUMES(0x1ee100, 0x1ee120u);
