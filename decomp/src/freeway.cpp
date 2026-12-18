// TMB decompilation: freeway. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// void Freeway::cleanupOnShutdown(void): the freeway's point light (+0x360), when there is one, destroyed
// (plightDestroy, jumped to).
TMB_ROUTINE(0x12e140, "cleanupOnShutdown__7Freeway", calls, none)
{
    enum
    {
        a0 = 4
    };
    enum : uint32_t
    {
        kPlightDestroy = 0x1eb130, kEnd = 0x12e154
    };
    if (call.from == kEnd)
        return;
    call.leave(a0, call.read<uint32_t>(call.arg(0) + 0x360));
    if (call.reg64(a0) != 0)
        call.jumpGuest(kPlightDestroy);
}
TMB_RESUMES(0x12e140, 0x12e154u);

// void Freeway::freewayUpdate(void): the crane's animation (Freeway::updateCraneAnim), the train wreck
// (Freeway::updateTrainWreck), then the two trains (FreewayTrain::update on this + 0x60, then this + 0x1e0, the last
// jumped to). s0 this.
TMB_ROUTINE(0x12d918, "freewayUpdate__7Freeway", calls, none)
{
    enum
    {
        a0 = 4, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kUpdateCraneAnim = 0x12d950, kUpdateTrainWreck = 0x12da30, kTrainUpdate = 0x12e280, kCrane = 0x12d92c,
        kWreck = 0x12d934, kFirstTrain = 0x12d93c
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        if (call.callGuest(8, kUpdateCraneAnim, kCrane))
            return;
        [[fallthrough]];
    case kCrane:
        call.move(a0, s0);
        if (call.callGuest(8, kUpdateTrainWreck, kWreck))
            return;
        [[fallthrough]];
    case kWreck:
        call.leave(a0, call.reg(s0) + 0x60);
        if (call.callGuest(8, kTrainUpdate, kFirstTrain))
            return;
        [[fallthrough]];
    case kFirstTrain:
        call.leave(a0, call.reg(s0) + 0x1e0);
        call.close64(0x20, {{ra, 0x10}, {s0, 0}});
        call.jumpGuest(kTrainUpdate);
        break;
    default:
        break;
    }
}
TMB_RESUMES(0x12d918, 0x12d92cu, 0x12d934u, 0x12d93cu);
TMB_WAITS(0x12d918);

// void Freeway::freewayInitBefore(void): +0, +8 and +0xc cleared, the two trains (this + 0x60, + 0x1e0) set up
// (FreewayTrain::initBefore), then +0x24 -1, +0x1c 1, +0x360 0, +0x14 0, +0x18 1. s0 this.
TMB_ROUTINE(0x12d858, "freewayInitBefore__7Freeway", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kTrainInitBefore = 0x12e200, kFirstTrain = 0x12d87c, kSecondTrain = 0x12d884
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        const uint32_t self = call.reg(s0);
        call.write<uint32_t>(self, 0);
        call.leave(a0, self + 0x60);
        call.write<uint32_t>(self + 8, 0);
        call.write<uint32_t>(self + 0xc, 0);
        if (call.callGuest(8, kTrainInitBefore, kFirstTrain))
            return;
        [[fallthrough]];
    }
    case kFirstTrain:
        call.leave(a0, call.reg(s0) + 0x1e0);
        if (call.callGuest(8, kTrainInitBefore, kSecondTrain))
            return;
        [[fallthrough]];
    case kSecondTrain:
    {
        const uint32_t self = call.reg(s0);
        call.leave(v1, 1);
        call.leave(v0, 0xffffffffu);
        call.write<uint32_t>(self + 0x24, 0xffffffffu);
        call.write<uint32_t>(self + 0x1c, 1);
        call.write<uint32_t>(self + 0x360, 0);
        call.write<uint32_t>(self + 0x14, 0);
        call.write<uint32_t>(self + 0x18, 1);
        call.close64(0x20, {{ra, 0x10}, {s0, 0}});
        break;
    }
    default:
        break;
    }
}
TMB_RESUMES(0x12d858, 0x12d87cu, 0x12d884u);
TMB_WAITS(0x12d858);

// void Freeway::startBridgeDestruct(_hierswitch *bridge, _fvector *at, _fvector *dir): when none is under way (+0x24
// is -1), the bridge goes to +0x20, +0x24 to 0, at is copied to +0x30 and dir to +0x40 (mathfCopyVector, the second
// jumped to). s0 this, s1 dir.
TMB_ROUTINE(0x12e160, "startBridgeDestruct__7FreewayP11_hierswitchP8_fvectorT2", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kCopyVector = 0x1daf88, kCopied = 0x12e19c, kEnd = 0x12e1b8
    };
    const auto finish = [&] { call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        call.leave(v0, 0xffffffffu);
        call.move(s1, a3);
        call.move(s0, a0);
        call.move(a0, a1);
        const uint32_t self = call.reg(s0);
        call.leave(v1, call.read<uint32_t>(self + 0x24));
        call.move(a1, a2);
        if (call.reg64(v1) != call.reg64(v0))
            return finish();
        call.write<uint32_t>(self + 0x20, call.reg(a0));
        call.write<uint32_t>(self + 0x24, 0);
        call.leave(a0, self + 0x30);
        if (call.callGuest(8, kCopyVector, kCopied))
            return;
        [[fallthrough]];
    }
    case kCopied:
        call.leave(a0, call.reg(s0) + 0x40);
        call.move(a1, s1);
        finish();
        call.jumpGuest(kCopyVector);
        break;
    case kEnd:
        finish();
        break;
    default:
        break;
    }
}
TMB_RESUMES(0x12e160, 0x12e19cu, 0x12e1b8u);

// void Freeway::addNode(int id, _hierhead *node): node 0x2845 goes to the first train (this + 0x60), node 0x2846 to
// the second (this + 0x1e0, jumped to), by FreewayTrain::addNode. s0 id, s1 node, s2 this.
TMB_ROUTINE(0x12e0c8, "addNode__7FreewayiP9_hierhead", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kTrainAddNode = 0x12e300, kFirstAdded = 0x12e0fc, kEnd = 0x12e128
    };
    constexpr uint32_t kFirstTrainNode = 0x2845, kSecondTrainNode = 0x2846;
    const auto restore = [&] { call.close64(0x40, {{s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x30}});
        call.leave(v0, kFirstTrainNode);
        call.move(s2, a0);
        call.move(s1, a2);
        call.move(s0, a1);
        if (call.reg64(s0) == kFirstTrainNode)
        {
            call.leave(a0, call.reg(s2) + 0x60);
            call.leave(a1, kFirstTrainNode);
            if (call.callGuest(8, kTrainAddNode, kFirstAdded))
                return;
        }
        [[fallthrough]];
    case kFirstAdded:
        call.leave(v0, kSecondTrainNode);
        call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
        if (call.reg64(s0) != kSecondTrainNode)
            return restore();
        call.leave(a0, call.reg(s2) + 0x1e0);
        call.move(a2, s1);
        call.leave(a1, kSecondTrainNode);
        restore();
        call.jumpGuest(kTrainAddNode);
        break;
    case kEnd:
        restore();
        break;
    default:
        break;
    }
}
TMB_RESUMES(0x12e0c8, 0x12e0fcu, 0x12e128u);

// void Freeway::freewayInitAfter(void): the two trains (this + 0x60, + 0x1e0) set up (FreewayTrain::initAfter); the
// animation 0x2849 (animationGetHandle into sp, kind 0, 1) put at its start (animationSetToPercent 0), and the
// handle at +0x50 taken for animation 0x17df. s0 this.
TMB_ROUTINE(0x12d8b0, "freewayInitAfter__7Freeway", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTrainInitAfter = 0x12e240, kGetHandle = 0x1bdc20, kSetToPercent = 0x1be078, kFirstTrain = 0x12d8c8,
        kSecondTrain = 0x12d8d0, kGotHandle = 0x12d8e4, kSet = 0x12d8f0, kCraneHandle = 0x12d904
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        call.move(s0, a0);
        call.leave(a0, call.reg(s0) + 0x60);
        if (call.callGuest(8, kTrainInitAfter, kFirstTrain))
            return;
        [[fallthrough]];
    case kFirstTrain:
        call.leave(a0, call.reg(s0) + 0x1e0);
        if (call.callGuest(8, kTrainInitAfter, kSecondTrain))
            return;
        [[fallthrough]];
    case kSecondTrain:
        call.move(a0, sp);
        call.leave(a1, 0x2849);
        call.leave64(a2, 0);
        call.leave(a3, 1);
        if (call.callGuest(8, kGetHandle, kGotHandle))
            return;
        [[fallthrough]];
    case kGotHandle:
        call.ctx->fu[12] = 0;
        call.move(a0, sp);
        if (call.callGuest(8, kSetToPercent, kSet))
            return;
        [[fallthrough]];
    case kSet:
        call.leave(a0, call.reg(s0) + 0x50);
        call.leave(a1, 0x17df);
        call.leave64(a2, 0);
        call.leave64(a3, 0);
        if (call.callGuest(8, kGetHandle, kCraneHandle))
            return;
        [[fallthrough]];
    case kCraneHandle:
        call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
        break;
    default:
        break;
    }
}
TMB_RESUMES(0x12d8b0, 0x12d8c8u, 0x12d8d0u, 0x12d8e4u, 0x12d8f0u, 0x12d904u);
TMB_WAITS(0x12d8b0);
