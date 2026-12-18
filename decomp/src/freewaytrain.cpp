// TMB decompilation: freewaytrain, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// FreewayTrainCar::initBefore()
TMB_ROUTINE(0x12e958, "initBefore__15FreewayTrainCar", leaf, none)
{
    call.write<int32_t>(call.arg(0) + 0x58u, 0);
    call.write<int32_t>(call.arg(0), 0);
    call.write<int32_t>(call.arg(0) + 0x54u, 0);
}

// addNode__12FreewayTrainiP9_hierhead
TMB_ROUTINE(0x12e300, "addNode__12FreewayTrainiP9_hierhead", leaf, v0)
{
    if (call.arg64(1) != 10309)
    {
        const int32_t value = call.read<int32_t>(call.arg(2));
        if (call.arg64(1) != 10310)
        {
            const uint32_t product = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, ((static_cast<uint32_t>(value) >> 7) & 0x7ffu), 0x60u));
            call.write<int32_t>((product + call.arg(0)) + 0x5cu, static_cast<int32_t>(call.arg(2)));
            call.ret((product + call.arg(0)));

            // The registers the original leaves.
            call.leave(3, 0x60u); // v1
            call.leave(5, product); // a1
        }
        else
        {
            if (static_cast<int32_t>((value & 0x3ff80u)) != 256)
            {
                const uint32_t product = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, ((static_cast<uint32_t>(value) >> 7) & 0x7ffu), 0x60u));
                call.write<int32_t>((product + call.arg(0)) + 0x5cu, static_cast<int32_t>(call.arg(2)));
                call.ret((product + call.arg(0)));

                // The registers the original leaves.
                call.leave(3, 0x60u); // v1
                call.leave(5, product); // a1
            }
            else
            {
                const int32_t game = call.read<int32_t>(sym::game);
                call.write<int32_t>((game + 0x1b0000u) + 0x3ba8u, static_cast<int32_t>(call.arg(2)));
                const int32_t value2 = call.read<int32_t>(call.arg(2));
                const uint32_t product = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, ((static_cast<uint32_t>(value2) >> 7) & 0x7ffu), 0x60u));
                call.write<int32_t>((product + call.arg(0)) + 0x5cu, static_cast<int32_t>(call.arg(2)));
                call.ret((product + call.arg(0)));

                // The registers the original leaves.
                call.leave(3, 0x60u); // v1
                call.leave(5, product); // a1
            }
        }
    }
    else
    {
        const int32_t value = call.read<int32_t>(call.arg(2));
        if (static_cast<int32_t>((value & 0x3ff80u)) != 256)
        {
            const uint32_t product = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, ((static_cast<uint32_t>(value) >> 7) & 0x7ffu), 0x60u));
            call.write<int32_t>((product + call.arg(0)) + 0x5cu, static_cast<int32_t>(call.arg(2)));
            call.ret((product + call.arg(0)));

            // The registers the original leaves.
            call.leave(3, 0x60u); // v1
            call.leave(5, product); // a1
        }
        else
        {
            const int32_t game = call.read<int32_t>(sym::game);
            call.write<int32_t>((game + 0x1b0000u) + 0x3ba0u, static_cast<int32_t>(call.arg(2)));
            const int32_t value2 = call.read<int32_t>(call.arg(2));
            const uint32_t product = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, ((static_cast<uint32_t>(value2) >> 7) & 0x7ffu), 0x60u));
            call.write<int32_t>((product + call.arg(0)) + 0x5cu, static_cast<int32_t>(call.arg(2)));
            call.ret((product + call.arg(0)));

            // The registers the original leaves.
            call.leave(3, 0x60u); // v1
            call.leave(5, product); // a1
        }
    }
}

// void FreewayTrainCar::getPos(_fvector *out): the car's position, copied (mathfCopyVector, jumped to) from its
// hierarchy node's (+0x5c) vector at +0x30.
TMB_ROUTINE(0x12e948, "getPos__15FreewayTrainCarP8_fvector", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5
    };
    constexpr uint32_t kCopyVector = 0x1daf88;
    const uint32_t node = call.read<uint32_t>(call.arg(0) + 0x5c);
    call.leave(v0, node);
    call.move(a0, a1);
    call.leave(a1, node + 0x30);
    call.jumpGuest(kCopyVector);
}

// void FreewayTrain::getCarPos(int car, _fvector *out): car `car`'s position (the cars are 0x60 bytes from this),
// FreewayTrainCar::getPos jumped to.
TMB_ROUTINE(0x12ea00, "getCarPos__12FreewayTrainiP8_fvector", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    constexpr uint32_t kGetPos = 0x12e948, kCarSize = 0x60;
    call.leave(v0, kCarSize);
    call.leave64(v1, bozo::mult(call.ctx->hi, call.ctx->lo, call.reg(a1), kCarSize));
    call.move(a1, a2);
    call.leave(a0, call.reg(v1) + call.reg(a0));
    call.jumpGuest(kGetPos);
}

// void FreewayTrain::initBefore(void): FreewayTrainCar::initBefore on each of the four cars (0x60 bytes each, from
// this to this + 0x180). s0 the car, s1 the end.
TMB_ROUTINE(0x12e200, "initBefore__12FreewayTrain", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kCarInitBefore = 0x12e958, kLoop = 0x12e218, kDone = 0x12e220
    };
    bool resumed = call.from == kDone;
    if (call.from == 0)
    {
        call.open64(0x30, {{s0, 0}, {s1, 0x10}, {ra, 0x20}});
        call.move(s0, a0);
        call.leave(s1, call.reg(s0) + 0x180);
    }
    else if (call.from != kLoop && !resumed)
        return;
    for (;;)
    {
        if (!resumed)
        {
            call.move(a0, s0);
            if (call.callGuest(8, kCarInitBefore, kDone))
                return;
        }
        resumed = false;
        call.leave(s0, call.reg(s0) + 0x60);
        const bool more = static_cast<int32_t>(call.reg(s0)) < static_cast<int32_t>(call.reg(s1));
        call.leave(v0, more);
        call.leave64(ra, call.read<uint64_t>(call.sp() + 0x20));
        if (!more)
            break;
        if (call.checkpoint(32, kLoop))
            return;
    }
    call.close64(0x30, {{s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x12e200, 0x12e218u, 0x12e220u);
TMB_WAITS(0x12e200);

// void FreewayTrain::initAfter(void): FreewayTrainCar::initAfter on each of the four cars (0x60 bytes each, from this
// to this + 0x180). s0 the car, s1 the end.
TMB_ROUTINE(0x12e240, "initAfter__12FreewayTrain", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kCarInitAfter = 0x12e968, kLoop = 0x12e258, kDone = 0x12e260
    };
    bool resumed = call.from == kDone;
    if (call.from == 0)
    {
        call.open64(0x30, {{s0, 0}, {s1, 0x10}, {ra, 0x20}});
        call.move(s0, a0);
        call.leave(s1, call.reg(s0) + 0x180);
    }
    else if (call.from != kLoop && !resumed)
        return;
    for (;;)
    {
        if (!resumed)
        {
            call.move(a0, s0);
            if (call.callGuest(8, kCarInitAfter, kDone))
                return;
        }
        resumed = false;
        call.leave(s0, call.reg(s0) + 0x60);
        const bool more = static_cast<int32_t>(call.reg(s0)) < static_cast<int32_t>(call.reg(s1));
        call.leave(v0, more);
        call.leave64(ra, call.read<uint64_t>(call.sp() + 0x20));
        if (!more)
            break;
        if (call.checkpoint(32, kLoop))
            return;
    }
    call.close64(0x30, {{s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x12e240, 0x12e258u, 0x12e260u);
TMB_WAITS(0x12e240);

// void FreewayTrain::popCar(int car): car `car` (0x60 bytes each from this) blown apart: its position
// (FreewayTrainCar::getPos into the frame at sp) passed to FreewayTrainCar::finishExplosion(pos, true). s0 the car.
TMB_ROUTINE(0x12ea18, "popCar__12FreewayTraini", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kGetPos = 0x12e948, kFinishExplosion = 0x12e788, kGotPos = 0x12ea3c, kFinished = 0x12ea4c
    };
    constexpr uint32_t kCarSize = 0x60;
    switch (call.from)
    {
    case 0:
        call.leave(v0, kCarSize);
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        call.leave64(v1, bozo::mult(call.ctx->hi, call.ctx->lo, call.reg(a1), kCarSize));
        call.leave(a1, call.sp());
        call.leave(s0, call.reg(v1) + call.reg(a0));
        call.move(a0, s0);
        if (call.callGuest(8, kGetPos, kGotPos))
            return;
        [[fallthrough]];
    case kGotPos:
        call.move(a0, s0);
        call.leave(a1, call.sp());
        call.leave(a2, 1);
        if (call.callGuest(8, kFinishExplosion, kFinished))
            return;
        [[fallthrough]];
    case kFinished:
        call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
        break;
    default:
        break;
    }
}
TMB_RESUMES(0x12ea18, 0x12ea3cu, 0x12ea4cu);
TMB_WAITS(0x12ea18);

// void FreewayTrain::BlowUpCar(_hierhead *node, int, float force, _fvector *at): FreewayTrainCar::blowUpCar(node's
// +0x14, force, at, index) on each of the four cars (0x60 bytes each from this), index 0 to 3. s0 the index, s1 the
// car, s2 at, s3 node, f20 force (saved at sp + 0x50).
TMB_ROUTINE(0x12e390, "BlowUpCar__12FreewayTrainP9_hierheadifP8_fvector", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kCarBlowUp = 0x12e8b0, kLoop = 0x12e3c0, kDone = 0x12e3dc
    };
    uint32_t *f = call.ctx->fu;
    bool resumed = call.from == kDone;
    if (call.from == 0)
    {
        call.open64(0x60, {{s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x40}});
        call.write<uint32_t>(call.sp() + 0x50, f[20]);
        call.move(s3, a1);
        call.move(s2, a3);
        call.move(s1, a0);
        call.leave64(s0, 0);
        f[20] = f[12];
    }
    else if (call.from != kLoop && !resumed)
        return;
    for (;;)
    {
        if (!resumed)
        {
            call.leave(a1, call.read<uint32_t>(call.reg(s3) + 0x14));
            call.move(a0, s1);
            call.move(a3, s0);
            f[12] = f[20];
            call.move(a2, s2);
            call.leave(s0, call.reg(s0) + 1);
            if (call.callGuest(8, kCarBlowUp, kDone))
                return;
        }
        resumed = false;
        const bool more = static_cast<int32_t>(call.reg(s0)) < 4;
        call.leave(v0, more);
        call.leave(s1, call.reg(s1) + 0x60);
        if (!more)
            break;
        if (call.checkpoint(32, kLoop))
            return;
    }
    f[20] = call.read<uint32_t>(call.sp() + 0x50);
    call.close64(0x60, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x12e390, 0x12e3c0u, 0x12e3dcu);
TMB_WAITS(0x12e390);

// void FreewayTrain::update(void): when g_restartTrains is set it is cleared and each of the four cars (0x60 bytes
// each from this) is reset (FreewayTrainCar::initBefore); then each car is updated (FreewayTrainCar::update). s0 the
// car, s1 this then the end, s2 the end of the reset.
TMB_ROUTINE(0x12e280, "update__12FreewayTrain", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kCarInitBefore = 0x12e958, kCarUpdate = 0x12e408, kResetLoop = 0x12e2b0, kReset = 0x12e2b8,
        kUpdateStart = 0x12e2c8, kUpdateLoop = 0x12e2d0, kUpdated = 0x12e2d8
    };
    // Which part runs first: the resets (1, 2 resumed after the call), the update's start (3), its loop (4, 5).
    int part;
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x40, {{s1, 0x10}, {ra, 0x30}, {s2, 0x20}, {s0, 0}});
        const uint32_t restart = call.read<uint32_t>(sym::g_restartTrains);
        call.leave(v0, restart);
        call.move(s1, a0);
        if (restart == 0)
        {
            part = 3;
            break;
        }
        call.write<uint32_t>(sym::g_restartTrains, 0);
        call.move(s0, s1);
        call.leave(s2, call.reg(s1) + 0x180);
        part = 1;
        break;
    }
    case kResetLoop: part = 1; break;
    case kReset: part = 2; break;
    case kUpdateStart: part = 3; break;
    case kUpdateLoop: part = 4; break;
    case kUpdated: part = 5; break;
    default: return;
    }
    while (part <= 2)
    {
        if (part == 1)
        {
            call.move(a0, s0);
            if (call.callGuest(8, kCarInitBefore, kReset))
                return;
        }
        call.leave(s0, call.reg(s0) + 0x60);
        const bool more = static_cast<int32_t>(call.reg(s0)) < static_cast<int32_t>(call.reg(s2));
        call.leave(v0, more);
        if (!more)
        {
            part = 3;
            break;
        }
        if (call.checkpoint(32, kResetLoop))
            return;
        part = 1;
    }
    if (part == 3)
    {
        call.move(s0, s1);
        call.leave(s1, call.reg(s0) + 0x180);
        part = 4;
    }
    for (;;)
    {
        if (part == 4)
        {
            call.move(a0, s0);
            if (call.callGuest(8, kCarUpdate, kUpdated))
                return;
        }
        call.leave(s0, call.reg(s0) + 0x60);
        const bool more = static_cast<int32_t>(call.reg(s0)) < static_cast<int32_t>(call.reg(s1));
        call.leave(v0, more);
        call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
        if (!more)
            break;
        if (call.checkpoint(32, kUpdateLoop))
            return;
        part = 4;
    }
    call.close64(0x40, {{s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x12e280, 0x12e2b0u, 0x12e2b8u, 0x12e2c8u, 0x12e2d0u, 0x12e2d8u);
TMB_WAITS(0x12e280);
