// TMB decompilation: freeway. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "smalldata.h"
using tmb::decomp::sdata;
using tmb::decomp::RegVar;
using tmb::decomp::argIn64;
using tmb::decomp::argIn;
#include "tmb/decomp/routine.h"
#include "records/GameConst.h"
#include "records/hierswitch.h"
#include "records/ShellInfo.h"
#include "frames/freeway.h"
#include "records/Vehicle.h"
#include "records/GameData.h"
#include "records/Freeway.h"
#include "records/FVector.h"
#include "tmb/decomp/lifted.h"
#include "bozo/recomp.h"

#include <bit>
#include <cstddef>
#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::records::GameConst;
using tmb::decomp::records::hierswitch;
using tmb::decomp::records::ShellInfo;
using namespace tmb::decomp::frames;
using tmb::decomp::element;
using tmb::decomp::records::Vehicle;
using tmb::decomp::records::GameData;
using tmb::decomp::records::Freeway;
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::FVector;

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
    const RegVar lightHandle{call, a0}; // a0, role 1
    if (call.from == kEnd)
        return;
    lightHandle = as<Freeway>(call.arg(0))->craneLight;
    if (lightHandle.full() != 0)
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
    const RegVar thisFreeway{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        thisFreeway.setFull(call.reg64(a0));
        self = thisFreeway;
        if (call.callGuest(8, kUpdateCraneAnim, kCrane))
            return;
        [[fallthrough]];
    case kCrane:
        if (call.callGuest(8, kUpdateTrainWreck, kWreck, {argIn64(a0, thisFreeway.full())}))
            return;
        [[fallthrough]];
    case kWreck:
        if (call.callGuest(8, kTrainUpdate, kFirstTrain, {argIn(a0, self + 0x60)}))
            return;
        [[fallthrough]];
    case kFirstTrain:
        call.leave(a0, self + 0x1e0);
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
    const RegVar freeway{call, s0}; // s0
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        const uint32_t self = freeway;
        as<Freeway>(self)->craneRunning = 0;
        call.leave(a0, self + 0x60);
        as<Freeway>(self)->carUnlockGiven = 0;
        as<Freeway>(self)->craneDustDone = 0;
        if (call.callGuest(8, kTrainInitBefore, kFirstTrain))
            return;
        [[fallthrough]];
    }
    case kFirstTrain:
        if (call.callGuest(8, kTrainInitBefore, kSecondTrain, {argIn(a0, freeway + 0x1e0)}))
            return;
        [[fallthrough]];
    case kSecondTrain:
    {
        const uint32_t self = freeway;
        call.leave(v1, 1);
        call.leave(v0, 0xffffffffu);
        as<Freeway>(self)->wreckStep = 0xffffffffu;
        as<Freeway>(self)->trainHeld[1] = 1;
        as<Freeway>(self)->craneLight = 0;
        as<Freeway>(self)->wreckDone = 0;
        as<Freeway>(self)->trainHeld[0] = 1;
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
    uint32_t wreckStep;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kCopyVector = 0x1daf88, kCopied = 0x12e19c, kEnd = 0x12e1b8
    };
    const RegVar bridgeSwitch{call, a0}; // a0, role 1
    const RegVar thisFreeway{call, s0}; // s0, role 1
    const auto finish = [&] { call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        call.leave(v0, 0xffffffffu);
        call.move(s1, a3);
        thisFreeway.setFull(call.reg64(a0));
        bridgeSwitch.setFull(call.reg64(a1));
        const uint32_t self = thisFreeway;
        wreckStep = as<Freeway>(self)->wreckStep;
        call.leave(v1, wreckStep);
        call.move(a1, a2);
        if (wide(wreckStep) != 0xffffffffffffffffull)
            return finish();
        as<Freeway>(self)->bridge = bridgeSwitch;
        as<Freeway>(self)->wreckStep = 0;
        if (call.callGuest(8, kCopyVector, kCopied, {argIn(a0, self + 0x30)}))
            return;
        [[fallthrough]];
    }
    case kCopied:
        call.leave(a0, thisFreeway + 0x40);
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
    const RegVar nodeId{call, s0}; // s0, role 1
    const RegVar thisFreeway{call, s2}; // s2, role 1
    const auto restore = [&] { call.close64(0x40, {{s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x30}});
        call.leave(v0, kFirstTrainNode);
        thisFreeway.setFull(call.reg64(a0));
        call.move(s1, a2);
        nodeId.setFull(call.reg64(a1));
        if (nodeId.full() == kFirstTrainNode)
        {
            if (call.callGuest(8, kTrainAddNode, kFirstAdded, {argIn(a0, thisFreeway + 0x60), argIn(a1, kFirstTrainNode)}))
                return;
        }
        [[fallthrough]];
    case kFirstAdded:
        call.leave(v0, kSecondTrainNode);
        call.leave64(ra, as<FreewayAddNodeFrame>(call.sp())->savedRa);
        if (nodeId.full() != kSecondTrainNode)
            return restore();
        call.leave(a0, thisFreeway + 0x1e0);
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
// animation 0x2849 (animationGetHandle into sp, kind 0, 1) put at its start (animationSetToPercent 0), and the handle
// at +0x50 taken for animation 0x17df. s0 this.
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
    const RegVar thisFreeway{call, s0}; // s0, role 1
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        {
            const uint64_t freewayArg = call.reg64(a0);
            const uint32_t freewayTrain = static_cast<uint32_t>(freewayArg) + 0x60;
            call.leave(a0, freewayTrain);
            thisFreeway.setFull(freewayArg);
        }
        if (call.callGuest(8, kTrainInitAfter, kFirstTrain))
            return;
        [[fallthrough]];
    case kFirstTrain:
        if (call.callGuest(8, kTrainInitAfter, kSecondTrain, {argIn(a0, thisFreeway + 0x1e0)}))
            return;
        [[fallthrough]];
    case kSecondTrain:
        if (call.callGuest(8, kGetHandle, kGotHandle, {argIn64(a0, call.reg64(sp)), argIn(a1, 0x2849), argIn64(a2, 0), argIn(a3, 1)}))
            return;
        [[fallthrough]];
    case kGotHandle:
        call.ctx->fu[12] = 0;
        if (call.callGuest(8, kSetToPercent, kSet, {argIn64(a0, call.reg64(sp))}))
            return;
        [[fallthrough]];
    case kSet:
        if (call.callGuest(8, kGetHandle, kCraneHandle, {argIn(a0, thisFreeway + 0x50), argIn(a1, 0x17df), argIn64(a2, 0), argIn64(a3, 0)}))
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
// void Freeway::triggerCarUnlock(void): once the field count (timerGetFieldCount) is at least +4 + 400 and the unlock
// was not given yet (+8 == 0), posts messages 0xde and 0xcd (addMessage(game, id, 1, 0, 1)), then walks the 16 shell
// slots (shell + 0x1a220, 4 bytes apart, counting down): a slot whose +0xa8 is 0x160 gets its -0x94 cleared and its
// +0 cleared when it was 1. Then +8 = 1. s0 this, v1 the slot, a0 the count, a1 1, a2 0x160.
TMB_ROUTINE(0x12e008, "triggerCarUnlock__7Freeway", calls, none)
{
    uint32_t carUnlockGiven;
    uint64_t savedS0;
    uint32_t carSelectId;
    uint32_t storyMovie1State;
    uint64_t savedS02;
    uint32_t notYetTime;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAddMessage = 0x112358, kTimerGetFieldCount = 0x1f6a48, kAfterTimerGetFieldCount = 0x12e01c, kAfterAddMessage1 = 0x12e054, kAfterAddMessage2 = 0x12e06c, kNextSlot = 0x12e088
    };
    const RegVar shellSlot{call, v1}; // v1, role 5
    const RegVar fieldCount{call, v0}; // v0, role 1
    const RegVar freeway{call, s0}; // s0
    uint32_t self = freeway; // what s0 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        break;
    case kAfterTimerGetFieldCount:
        goto afterTimerGetFieldCount;
    case kAfterAddMessage1:
        goto afterAddMessage1;
    case kAfterAddMessage2:
        goto afterAddMessage2;
    case kNextSlot:
        goto nextSlot;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    call.move(s0, a0);
    self = freeway;
    if (call.callGuest(8, kTimerGetFieldCount, kAfterTimerGetFieldCount)) return;
afterTimerGetFieldCount:
    {
        const uint32_t startFieldCount = as<Freeway>(self)->startFieldCount;
        const uint32_t fieldCountLess400 = fieldCount - 0x190;
        notYetTime = static_cast<int64_t>(wide(fieldCountLess400)) < static_cast<int64_t>(wide(startFieldCount));
        const uint64_t savedRa = as<FreewayTriggerCarUnlockFrame>(call.sp())->savedRa;
        call.leave(v0, notYetTime);
        call.leave(v1, startFieldCount);
        call.leave64(ra, savedRa);
    }
    if (wide(notYetTime) == 0)
    {
        carUnlockGiven = as<Freeway>(self)->carUnlockGiven;
        call.leave(v0, carUnlockGiven);
        if (wide(carUnlockGiven) != 0)
        {
            savedS0 = as<FreewayTriggerCarUnlockFrame>(call.sp())->savedS0;
            freeway.setFull(savedS0);
            self = freeway;
            call.leave(sp, call.sp() + 0x20);
            return;
        }
        if (call.callGuest(8, kAddMessage, kAfterAddMessage1, {argIn(a0, sdata->game), argIn(a1, 0xde), argIn(a2, 1), argIn(a3, 0), argIn(t0, 1)})) return;
    afterAddMessage1:
        if (call.callGuest(8, kAddMessage, kAfterAddMessage2, {argIn(a0, sdata->game), argIn(a1, 0xcd), argIn(a2, 1), argIn(a3, 0), argIn(t0, 1)})) return;
    afterAddMessage2:
        {
            const uint32_t shell = sdata->shell;
            const uint32_t shellSlotsAt = shell + 0x1a220u;
            shellSlot = shellSlotsAt;
            call.leave(a0, 0xf);
            call.leave(a1, 1);
            call.leave(a2, 0x160);
        }
        // type: v1 ShellInfo 0x1a220
        while (true)
        {
    nextSlot:
            carSelectId = element<&ShellInfo::carSelectId>(shellSlot + 0xa8);
            call.leave(v0, carSelectId);
            if (wide(carSelectId) != call.reg64(a2))
            {
                call.leave(a0, call.reg(a0) - 0x1);
            }
            else
            {
                storyMovie1State = element<&ShellInfo::storyMovie1State>(shellSlot);
                call.leave(v0, storyMovie1State);
                call.write<uint32_t>(shellSlot - 0x94, 0);
                if (wide(storyMovie1State) == call.reg64(a1))
                {
                    element<&ShellInfo::storyMovie1State>(shellSlot) = 0;
                }
                call.leave(a0, call.reg(a0) - 0x1);
            }
            call.leave(v1, shellSlot + 4);
            if (static_cast<int64_t>(call.reg64(a0)) < 0)
                break;
            if (call.checkpoint(32, kNextSlot)) return;
        }
        // type: s0 Freeway
        {
            as<Freeway>(self)->carUnlockGiven = 1u;
            const uint64_t savedRa2 = as<FreewayTriggerCarUnlockFrame>(call.sp())->savedRa;
            call.leave(v0, 1);
            call.leave64(ra, savedRa2);
        }
    }
    savedS02 = as<FreewayTriggerCarUnlockFrame>(call.sp())->savedS0;
    freeway.setFull(savedS02);
    self = freeway;
    call.leave(sp, call.sp() + 0x20);
    return;
}
TMB_RESUMES(0x12e008, 0x12e01cu, 0x12e054u, 0x12e06cu, 0x12e088u);
TMB_WAITS(0x12e008);

// void Freeway::updateCraneAnim(void): with the crane running (+0 set), at field count +4 + 790 it makes a weapon
// light of colour (200, 200, 200) (plightCreateWeapLight, kept in +0x360) placed at s_craneDustPos raised by 50 in z,
// range 350, sends a particleCreateFx(s_craneDustPos, 0x3f, 0, 6, 0) dust burst and sets +0xc = 1; at +4 + 800 the
// light's range becomes 550.
// s1 this, s0 s_craneDustPos.
TMB_ROUTINE(0x12d950, "updateCraneAnim__7Freeway", calls, none)
{
    uint32_t craneRunning;
    uint32_t startFieldCount;
    uint64_t fieldCount;
    uint32_t fieldCountLess790;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kParticleCreateFx = 0x1e6610, kPlightSetPosition = 0x1eb180, kPlightSetRange = 0x1eb2d8, kPlightCreateWeapLight = 0x1eb990, kTimerGetFieldCount = 0x1f6a48, kAfterTimerGetFieldCount = 0x12d978, kAfterPlightCreateWeapLight = 0x12d9a4, kAfterPlightSetPosition = 0x12d9d0, kAfterPlightSetRange1 = 0x12d9e0, kAfterParticleCreateFx = 0x12d9fc, kAfterPlightSetRange2 = 0x12da1c
    };
    const RegVar dustLight{call, v0}; // v0, role 4
    const RegVar thisFreeway{call, s1}; // s1, role 1
    uint32_t freewaySaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterTimerGetFieldCount:
        goto afterTimerGetFieldCount;
    case kAfterPlightCreateWeapLight:
        goto afterPlightCreateWeapLight;
    case kAfterPlightSetPosition:
        goto afterPlightSetPosition;
    case kAfterPlightSetRange1:
        goto afterPlightSetRange1;
    case kAfterParticleCreateFx:
        goto afterParticleCreateFx;
    case kAfterPlightSetRange2:
        goto afterPlightSetRange2;
    default:
        return;
    }
    call.open64(0x30, {{s1, 0x10}, {ra, 0x20}, {s0, 0}});
    {
        const uint64_t freeway = call.reg64(a0);
        craneRunning = as<Freeway>(static_cast<uint32_t>(freeway))->craneRunning;
        const uint64_t savedRa = as<FreewayUpdateCraneAnimFrame>(call.sp())->savedRa;
        call.leave(v0, craneRunning);
        thisFreeway.setFull(freeway);
        freewaySaved = thisFreeway;
        call.leave64(ra, savedRa);
    }
    if (wide(craneRunning) == 0)
        goto done;
     if (call.callGuest(8, kTimerGetFieldCount, kAfterTimerGetFieldCount)) return;
afterTimerGetFieldCount:
    {
        fieldCount = call.reg64(v0);
        startFieldCount = as<Freeway>(freewaySaved)->startFieldCount;
        fieldCountLess790 = static_cast<uint32_t>(fieldCount) - 0x316;
        call.leave64(v1, fieldCount);
        call.leave(a0, startFieldCount);
    }
    {
        const bool c = wide(startFieldCount) != wide(fieldCountLess790);
        call.leave(v0, static_cast<uint32_t>(fieldCount) - 0x320);
        if (c)
            goto checkWiden;
    }
    {
        f[12] = 0x43480000u;
        f[13] = 0x43480000u;
        f[14] = 0x43480000u;
        call.leave(at, 0x43480000);
        if (call.callGuest(8, kPlightCreateWeapLight, kAfterPlightCreateWeapLight, {argIn(a0, 0)})) return;
    }
afterPlightCreateWeapLight:
    {
        f[0] = 0x42480000u;
        // s_craneDustPos;
        f[12] = std::bit_cast<uint32_t>(as<FVector>(sym::s_craneDustPos)->x);
        // s_craneDustPos;
        f[14] = std::bit_cast<uint32_t>(as<FVector>(sym::s_craneDustPos.address)->z);
        const uint64_t light = dustLight.full();
        f[13] = std::bit_cast<uint32_t>(as<FVector>(sym::s_craneDustPos.address)->y);
        f[14] = bozo::fadd(ctx, f[14], 0x42480000u);
        as<Freeway>(freewaySaved)->craneLight = dustLight;
        call.leave(at, 0x42480000);
        call.leave(v1, 0x230000);
        call.leave64(a0, light);
        call.leave(s0, sym::s_craneDustPos.address);
    }
    if (call.callGuest(8, kPlightSetPosition, kAfterPlightSetPosition)) return;
afterPlightSetPosition:
    {
        f[12] = 0x43af0000u;
        const uint32_t craneLight = as<Freeway>(freewaySaved)->craneLight;
        call.leave(at, 0x43af0000);
        if (call.callGuest(8, kPlightSetRange, kAfterPlightSetRange1, {argIn(a0, craneLight)})) return;
    }
afterPlightSetRange1:
    {
        f[12] = 0x40c00000u;
        const uint64_t dustPosAt = call.reg64(s0);
        f[13] = 0;
        call.leave(at, 0x40c00000);
        if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx, {argIn64(a0, dustPosAt), argIn(a1, 0x3f), argIn(a2, 0)})) return;
    }
afterParticleCreateFx:
    call.leave(v1, 1);
    as<Freeway>(freewaySaved)->craneDustDone = 1u;
    goto afterPlightSetRange2;
checkWiden:
    call.leave64(ra, as<FreewayUpdateCraneAnimFrame>(call.sp())->savedRa);
    if (call.reg64(a0) != call.reg64(v0))
        goto done;
    f[12] = 0x44098000u; // 550.0f
    if (call.callGuest(8, kPlightSetRange, kAfterPlightSetRange2, {argIn(a0, as<Freeway>(freewaySaved)->craneLight)})) return;
afterPlightSetRange2:
    call.leave64(ra, as<FreewayUpdateCraneAnimFrame>(call.sp())->savedRa);
done:
    call.leave64(s1, as<FreewayUpdateCraneAnimFrame>(call.sp())->savedS1);
    call.leave64(s0, as<FreewayUpdateCraneAnimFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x30);
    return;
}
TMB_RESUMES(0x12d950, 0x12d978u, 0x12d9a4u, 0x12d9d0u, 0x12d9e0u, 0x12d9fcu, 0x12da1cu);
TMB_WAITS(0x12d950);

// void Freeway::bridgeDust(bool big): throws dust puffs off the bridge: n = (big ^ 1) + 1 puffs of size
// (big ^ 1) * 20 + 30, each at a point drawn with mathfRandf between the bounds of dustMinMax_927 (x: [0], [1];
// y: [2], [3]; z: [4], [5]) and sent to particleCreateFx(point, 0x3f, 0, size, 0).
// s2 n, s1 the count, s0 dustMinMax_927, f22 the size.
TMB_ROUTINE(0x12df20, "bridgeDust__7Freewayb", calls, none)
{
    uint64_t notBig;
    uint32_t puffCount;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfSetFVector = 0x1dc008, kMathfRandf = 0x1dc1d0, kParticleCreateFx = 0x1e6610, kAfterMathfRandf1 = 0x12df88, kAfterMathfRandf2 = 0x12df98, kAfterMathfRandf3 = 0x12dfa8, kAfterMathfSetFVector = 0x12dfbc, kAfterParticleCreateFx = 0x12dfd4, kNextPuff = 0x12df78
    };
    const RegVar moreDust{call, v1}; // v1, role 6
    const RegVar isBig{call, a0}; // a0, role 0
    const RegVar dustIndex{call, s1}; // s1, role 1,2
    const RegVar vuPage{call, s3}; // s3, role 1
    const RegVar dustMinMax{call, s0}; // s0
    uint32_t dustBounds = dustMinMax; // what s0 holds (a resume re-enters here)
    uint32_t dustPage = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kNextPuff:
        goto nextPuff;
    case kAfterMathfRandf1:
        goto afterMathfRandf1;
    case kAfterMathfRandf2:
        goto afterMathfRandf2;
    case kAfterMathfRandf3:
        goto afterMathfRandf3;
    case kAfterMathfSetFVector:
        goto afterMathfSetFVector;
    case kAfterParticleCreateFx:
        goto afterParticleCreateFx;
    default:
        return;
    }
    call.open64(0x80, {{s2, 0x30}, {s1, 0x20}, {ra, 0x50}, {s3, 0x40}, {s0, 0x10}});
    {
        notBig = isBig.full() ^ 0x1ull;
        puffCount = static_cast<uint32_t>(notBig) + 1;
        call.leave(v0, 0x14);
        call.leave64(a0, notBig);
        call.leave(s2, puffCount);
    }
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, static_cast<uint32_t>(notBig), 0x14u));
    {
        as<FreewayBridgeDustFrame>(call.sp())->savedF22 = f[22];
        const uint32_t puffSize = call.reg(a0) + 0x1e;
        as<FreewayBridgeDustFrame>(call.sp())->savedF21 = f[21];
        f[22] = bozo::ps2f::fromInt(puffSize);
        as<FreewayBridgeDustFrame>(call.sp())->savedF20 = f[20];
        call.leave(a0, puffSize);
        dustIndex = 0;
    }
    if (static_cast<int64_t>(wide(puffCount)) > 0)
    {
        {
            dustMinMax = sym::dustMinMax_927.address;
            dustBounds = dustMinMax;
            vuPage = 0x230000;
            dustPage = vuPage;
        }
        // type: s0 GameData 0x610
        // dustMinMax_927;
        while (true)
        {
    nextPuff:
            // type: s0 GameData 0x610
            f[12] = element<&GameData::dustMinMax_927>(dustPage + 0x5310);
            f[13] = element<&GameData::dustMinMax_927>(dustBounds + 0x4);
            dustIndex = dustIndex + 1;
            if (call.callGuest(8, kMathfRandf, kAfterMathfRandf1)) return;
        afterMathfRandf1:
            // type: s0 GameData 0x610
            f[12] = element<&GameData::dustMinMax_927>(dustBounds + 0x8);
            f[21] = f[0];
            f[13] = element<&GameData::dustMinMax_927>(dustBounds + 0xc);
            if (call.callGuest(8, kMathfRandf, kAfterMathfRandf2)) return;
        afterMathfRandf2:
            // type: s0 GameData 0x610
            f[13] = element<&GameData::dustMinMax_927>(dustBounds + 0x14);
            f[20] = f[0];
            f[12] = element<&GameData::dustMinMax_927>(dustBounds + 0x10);
            if (call.callGuest(8, kMathfRandf, kAfterMathfRandf3)) return;
        afterMathfRandf3:
            f[14] = f[0];
            f[12] = f[21];
            f[13] = f[20];
            if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector, {argIn64(a0, call.reg64(sp))})) return;
        afterMathfSetFVector:
            f[13] = 0;
            call.move(a0, sp);
            call.leave(a1, 0x3f);
            f[12] = f[22];
            if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx, {argIn(a2, 0)})) return;
        afterParticleCreateFx:
            moreDust = static_cast<int64_t>(dustIndex.full()) < static_cast<int64_t>(call.reg64(s2));
            dustMinMax = dustPage + 0x5310;
            dustBounds = dustMinMax;
            if (moreDust.full() == 0)
                break;
            if (call.checkpoint(32, kNextPuff)) return;
        }
    }
    call.leave64(ra, as<FreewayBridgeDustFrame>(call.sp())->savedRa);
    call.leave64(s3, as<FreewayBridgeDustFrame>(call.sp())->savedS3);
    call.leave64(s2, as<FreewayBridgeDustFrame>(call.sp())->savedS2);
    call.leave64(s1, as<FreewayBridgeDustFrame>(call.sp())->savedS1);
    dustMinMax.setFull(as<FreewayBridgeDustFrame>(call.sp())->savedS0);
    f[22] = as<FreewayBridgeDustFrame>(call.sp())->savedF22;
    f[21] = as<FreewayBridgeDustFrame>(call.sp())->savedF21;
    f[20] = as<FreewayBridgeDustFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x80);
    return;
}
TMB_RESUMES(0x12df20, 0x12df78u, 0x12df88u, 0x12df98u, 0x12dfa8u, 0x12dfbcu, 0x12dfd4u);
TMB_WAITS(0x12df20);

// void Freeway::updateTrainWreck(void): plays the train wreck on the bridge. Gets the animation handles 0x17dd and
// 0x17de into sp+0x10 and sp+0x1c. The step +0x24 (counting while >= 0): at 10 bridgeDust(0), BlowDebris(game,
// cs (+0x20)->+0x14, +0x30, +0x40, ...) and the game flag +0x163084 = 1; at 70 bridgeDust(0), hierSetSwitch(+0x20, 1)
// and animationStart(+0x50, 1); both play playDestructibleSound(+0x30, 0, 0x41, 1100, 2500). Then each chunk of
// s_bridgeChunkTimes whose frame is the bridge animation's (+0x50) current frame gets a dust burst at
// s_bridgeChunkPos. Before the wreck (+0x14 == 0), +0x10 says whether either train animation is inside its
// s_trainsStartEnd window. After it, each of the two trains (flag +0x18[i]): inside its window its animation is
// paused, restarted and the flag cleared; with the flag cleared and the animation not at frame 0, its four cars
// (popCar/getCarPos on +0x60 or +0x1e0) puff and pop at their frames (from the tables copied to sp+0x30/sp+0x50).
// s3 this, s2 the train, s0 the handle or car, s1 the chunk/flag, f20 the current frame.
TMB_ROUTINE(0x12da30, "updateTrainWreck__7Freeway", calls, none)
{
    uint32_t c0_02;
    uint32_t s_trainsStartEnd;
    uint32_t s_trainsStartEnd4;
    uint32_t animFrame;
    uint32_t wreckStep;
    uint32_t wreckDone;
    uint32_t trainMinus1;
    uint32_t trainHeld;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kBlowDebris = 0x10de38, kBridgeDust = 0x12df20, kGetCarPos = 0x12ea00, kPopCar = 0x12ea18, kPlayDestructibleSound = 0x185f90, kAnimationGetHandle = 0x1bdc20, kAnimationStart = 0x1bde30, kAnimationGetCurrentFrame = 0x1be048, kAnimationPause = 0x1be190, kHierSetSwitch = 0x1d4ff8, kParticleCreateFx = 0x1e6610, kAfterAnimationGetHandle1 = 0x12da80, kAfterAnimationGetHandle2 = 0x12da94, kAfterBridgeDust1 = 0x12dab4, kAfterBlowDebris = 0x12dae8, kAfterBridgeDust2 = 0x12db20, kAfterHierSetSwitch = 0x12db2c, kAfterAnimationStart1 = 0x12db38, kAfterPlayDestructibleSound = 0x12db50, kAfterAnimationGetCurrentFrame1 = 0x12db70, kAfterParticleCreateFx1 = 0x12dbb8, kAfterAnimationGetCurrentFrame2 = 0x12dbf0, kAfterAnimationGetCurrentFrame3 = 0x12dcfc, kAfterAnimationGetHandle3 = 0x12dd1c, kAfterAnimationPause = 0x12dd80, kAfterAnimationStart2 = 0x12dd8c, kAfterAnimationGetCurrentFrame4 = 0x12dd9c, kAfterGetCarPos1 = 0x12de04, kAfterParticleCreateFx2 = 0x12de20, kAfterPopCar1 = 0x12de44, kAfterGetCarPos2 = 0x12de74, kAfterParticleCreateFx3 = 0x12de90, kAfterPopCar2 = 0x12deb4, kNextChunk = 0x12db88, kNextTrainWindow = 0x12dbe8, kNextCar = 0x12ddd8, kNextTrain = 0x12dce8
    };
    const RegVar popFrameAt{call, v0}; // v0, role 66,70
    const RegVar moreCars{call, v0}; // v0, role 72
    const RegVar moreTrains{call, v0}; // v0, role 73
    const RegVar chunkPosAt{call, s0}; // s0, role 2,3
    const RegVar trainHandleAt{call, s0}; // s0, role 4,5,6
    const RegVar carIndex{call, s0}; // s0, role 7,8,9
    const RegVar craneAnim{call, s1}; // s1, role 2,3
    const RegVar chunkTimeAt{call, s1}; // s1, role 4,5
    const RegVar trainRangeAt{call, s1}; // s1, role 6,7
    const RegVar trainHeldSlot{call, s1}; // s1, role 8
    const RegVar popOffset{call, s1}; // s1, role 9
    const RegVar trainIndex{call, s2}; // s2, role 1,2,3,4,5,6,7
    const RegVar carSlotOffset{call, fp}; // fp
    const RegVar puffFrameAt{call, s4}; // s4
    const RegVar trainPuffFrameAt{call, s5}; // s5
    const RegVar popFrameCount{call, s7}; // s7
    uint32_t puffFrameCursor = puffFrameAt; // what s4 holds (a resume re-enters here)
    uint32_t trainPuffFrameCursor = trainPuffFrameAt; // what s5 holds (a resume re-enters here)
    uint32_t popFrameTable = popFrameCount; // what s7 holds (a resume re-enters here)
    uint32_t carWordOffset = carSlotOffset; // what fp holds (a resume re-enters here)
    uint32_t train = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t self = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &currentFrame = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kAfterAnimationGetHandle1:
        goto afterAnimationGetHandle1;
    case kAfterAnimationGetHandle2:
        goto afterAnimationGetHandle2;
    case kAfterBridgeDust1:
        goto afterBridgeDust1;
    case kAfterBlowDebris:
        goto afterBlowDebris;
    case kAfterBridgeDust2:
        goto afterBridgeDust2;
    case kAfterHierSetSwitch:
        goto afterHierSetSwitch;
    case kAfterAnimationStart1:
        goto afterAnimationStart1;
    case kAfterPlayDestructibleSound:
        goto afterPlayDestructibleSound;
    case kAfterAnimationGetCurrentFrame1:
        goto afterAnimationGetCurrentFrame1;
    case kNextChunk:
        goto nextChunk;
    case kAfterParticleCreateFx1:
        goto afterParticleCreateFx1;
    case kNextTrainWindow:
        goto nextTrainWindow;
    case kAfterAnimationGetCurrentFrame2:
        goto afterAnimationGetCurrentFrame2;
    case kNextTrain:
        goto nextTrain;
    case kAfterAnimationGetCurrentFrame3:
        goto afterAnimationGetCurrentFrame3;
    case kAfterAnimationGetHandle3:
        goto afterAnimationGetHandle3;
    case kAfterAnimationPause:
        goto afterAnimationPause;
    case kAfterAnimationStart2:
        goto afterAnimationStart2;
    case kAfterAnimationGetCurrentFrame4:
        goto afterAnimationGetCurrentFrame4;
    case kNextCar:
        goto nextCar;
    case kAfterGetCarPos1:
        goto afterGetCarPos1;
    case kAfterParticleCreateFx2:
        goto afterParticleCreateFx2;
    case kAfterPopCar1:
        goto afterPopCar1;
    case kAfterGetCarPos2:
        goto afterGetCarPos2;
    case kAfterParticleCreateFx3:
        goto afterParticleCreateFx3;
    case kAfterPopCar2:
        goto afterPopCar2;
    default:
        return;
    }
    call.open64(0x130, {{s3, 0xb0}, {ra, 0x110}, {fp, 0x100}, {s7, 0xf0}, {s6, 0xe0}, {s5, 0xd0}, {s4, 0xc0}, {s2, 0xa0}, {s1, 0x90}, {s0, 0x80}});
    {
        {
            const uint32_t trainHandles3 = call.sp() + offsetof(FreewayUpdateTrainWreckFrame, firstTrainHandle);
            const uint64_t freeway = call.reg64(a0);
            // type: freeway Freeway
            as<FreewayUpdateTrainWreckFrame>(call.sp())->savedF20 = f[20];
            as<FreewayUpdateTrainWreckFrame>(call.sp())->trainHandles = trainHandles3;
            const uint64_t freewayArg = freeway;
            self = static_cast<uint32_t>(freewayArg);
            call.leave(v0, trainHandles3);
            call.leave(a0, trainHandles3);
            call.leave(a1, 0x17dd);
            call.leave(a2, 0);
            call.leave(a3, 0);
            call.leave64(s3, freewayArg);
        }
    }
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle1)) return;
afterAnimationGetHandle1:
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle2, {argIn(a0, call.sp() + offsetof(FreewayUpdateTrainWreckFrame, secondTrainHandle)), argIn(a1, 0x17de), argIn(a2, 0), argIn(a3, 0)})) return;
afterAnimationGetHandle2:
    // type: s3 Freeway
    wreckStep = as<Freeway>(self)->wreckStep;
    call.leave(v1, wreckStep);
    call.leave(v0, 0xa);
    if (static_cast<int64_t>(wide(wreckStep)) < 0)
        goto stepDone;
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 0x46);
        if (c)
            goto checkStep70;
    }
    call.leave(a0, 0);
    call.leave(s0, self + 0x30);
    if (call.callGuest(8, kBridgeDust, kAfterBridgeDust1)) return;
afterBridgeDust1:
    // type: s3 Freeway
    {
        const uint32_t animHandleAt = self + 0x50;
        const uint32_t bridge = as<Freeway>(self)->bridge;
        c0_02 = 0x3ca3d70au; // 0.02f
        f[14] = c0_02;
        const uint64_t debrisArg = call.reg64(s0);
        const uint32_t children = as<hierswitch>(bridge)->children[2];
        const uint32_t debrisPosAt = self + 0x40;
        const uint32_t game = sdata->game;
        f[15] = c0_02;
        f[12] = 0;
        f[13] = 0x3dcccccdu; // 0.1f
        call.leave(v0, bridge);
        call.leave(a0, game);
        call.leave(a1, children);
        call.leave64(a2, debrisArg);
        call.leave(a3, debrisPosAt);
        call.leave(t0, 0);
        call.leave(t1, 0x168);
        call.leave(s1, animHandleAt);
    }
    if (call.callGuest(8, kBlowDebris, kAfterBlowDebris)) return;
afterBlowDebris:
    {
        const uint32_t game2 = sdata->game;
        const uint32_t vehicle = game2 + 0x163070u;
        const uint64_t vehicleArg = call.reg64(s0);
        as<Vehicle>(vehicle)->prevOrientationR0Y = 1u;
        call.leave64(v0, 0x163070ull);
        call.leave(v1, vehicle);
        call.leave64(a0, vehicleArg);
        call.leave(a1, 0);
        call.leave(a2, 0x41);
    }
    goto playSound;
checkStep70:
    craneAnim = self + 0x50;
    if (call.reg64(v1) != call.reg64(v0))
        goto nextStep;
    if (call.callGuest(8, kBridgeDust, kAfterBridgeDust2, {argIn(a0, 0)})) return;
afterBridgeDust2:
    // type: s3 Freeway
    if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch, {argIn(a0, as<Freeway>(self)->bridge), argIn(a1, 1)})) return;
afterHierSetSwitch:
    if (call.callGuest(8, kAnimationStart, kAfterAnimationStart1, {argIn64(a0, craneAnim.full()), argIn(a1, 1)})) return;
afterAnimationStart1:
    call.leave(a0, self + 0x30);
    call.leave(a1, 0);
    call.leave(a2, 0x41);
playSound:
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound, {argIn(a3, 0x44c), argIn(t0, 0x9c4)})) return;
afterPlayDestructibleSound:
    // type: s3 Freeway
    call.leave(v1, as<Freeway>(self)->wreckStep);
nextStep:
    // type: s3 Freeway
    call.leave(v0, call.reg(v1) + 1);
    as<Freeway>(self)->wreckStep = call.reg(v0);
    goto chunks;
stepDone:
    craneAnim = self + 0x50;
chunks:
    call.move(a0, s1);
    trainIndex = 5;
    train = trainIndex;
    if (call.callGuest(8, kAnimationGetCurrentFrame, kAfterAnimationGetCurrentFrame1)) return;
afterAnimationGetCurrentFrame1:
    {
        currentFrame = f[0];
        // s_bridgeChunkTimes;
        call.leave(v0, 0x4e0000);
        call.leave(v1, 0x230000);
        chunkPosAt = sym::s_bridgeChunkPos.address;
        chunkTimeAt = sym::s_bridgeChunkTimes.address;
    }
    // s_bridgeChunkPos;
    while (true)
    {
nextChunk:
        {
            const uint32_t s_bridgeChunkTimes2 = element<&GameConst::s_bridgeChunkTimes>(chunkTimeAt);
            const uint32_t chunkFrame = bozo::ps2f::fromInt(s_bridgeChunkTimes2);
            bozo::fcompare(ctx, bozo::ps2f::eq(currentFrame, chunkFrame));
            f[0] = chunkFrame;
        }
        call.move(a0, s0);
        if (bozo::fcond(ctx))
        {
            {
                f[12] = 0x41c80000u;
                f[13] = 0;
                call.leave(at, 0x41c80000);
                if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx1, {argIn(a1, 0x3f), argIn(a2, 0)})) return;
            }
        }
    afterParticleCreateFx1:
        // type: s3 Freeway
        chunkPosAt = chunkPosAt + 0x10;
        trainIndex = train - 0x1;
        train = trainIndex;
        chunkTimeAt = chunkTimeAt + 4;
        if (static_cast<int64_t>(trainIndex.full()) < 0)
            break;
        if (call.checkpoint(32, kNextChunk)) return;
    }
    wreckDone = as<Freeway>(self)->wreckDone;
    {
        const bool c = wide(wreckDone) != 0;
        call.leave(v0, 0x4e0000);
        if (c)
            goto wrecked;
    }
    {
        as<Freeway>(self)->trainInWindow = 0;
        // s_trainsStartEnd;
        const uint32_t trainHandles = as<FreewayUpdateTrainWreckFrame>(call.sp())->trainHandles;
        call.leave(v0, 0x4e0000);
        trainHandleAt = trainHandles;
        trainRangeAt = sym::s_trainsStartEnd.address;
        trainIndex = 1;
        train = trainIndex;
    }
    while (true)
    {
nextTrainWindow:
        if (call.callGuest(8, kAnimationGetCurrentFrame, kAfterAnimationGetCurrentFrame2, {argIn64(a0, trainHandleAt.full())})) return;
    afterAnimationGetCurrentFrame2:
        {
            const uint32_t s_trainsStartEnd2 = element<&GameConst::s_trainsStartEnd>(trainRangeAt);
            const uint32_t trainStartFrame = bozo::ps2f::fromInt(s_trainsStartEnd2);
            animFrame = f[0];
            bozo::fcompare(ctx, bozo::ps2f::le(trainStartFrame, animFrame));
            f[1] = trainStartFrame;
            currentFrame = animFrame;
        }
        call.leave(v1, 0);
        if (bozo::fcond(ctx))
        {
            {
                const uint32_t s_trainsStartEnd3 = element<&GameConst::s_trainsStartEnd>(trainRangeAt + 0x4);
                const uint32_t trainEndFrame = bozo::ps2f::fromInt(s_trainsStartEnd3);
                bozo::fcompare(ctx, bozo::ps2f::le(animFrame, trainEndFrame));
                f[0] = trainEndFrame;
            }
            if (bozo::fcond(ctx))
            {
                call.leave(v1, 1);
            }
        }
        // type: s3 Freeway
        {
            const uint32_t trainInWindow = as<Freeway>(self)->trainInWindow;
            const uint32_t nextTrainFlagAt = trainRangeAt + 8;
            const uint32_t nextTrainAt = trainHandleAt + 0xc;
            trainMinus1 = train - 0x1;
            const uint64_t anyInWindow = wide(trainInWindow) | call.reg64(v1);
            const uint32_t trainInWindow2 = 0 < anyInWindow;
            as<Freeway>(self)->trainInWindow = trainInWindow2;
            call.leave(v0, trainInWindow2);
            trainHandleAt = nextTrainAt;
            trainRangeAt = nextTrainFlagAt;
            trainIndex = trainMinus1;
            train = trainIndex;
        }
        if (static_cast<int64_t>(wide(trainMinus1)) < 0)
            break;
        if (call.checkpoint(32, kNextTrainWindow)) return;
    }
    call.leave64(ra, as<FreewayUpdateTrainWreckFrame>(call.sp())->savedRa);
    goto done;
wrecked:
    {
        const uint32_t puffFramesSource = call.reg(v0) + 0x5240;
        const uint64_t puffFramesDw0High = tmb::decomp::lifted::ldl(call, (puffFramesSource + 7), call.reg64(a0));
        const uint64_t puffFramesDw0 = tmb::decomp::lifted::ldr(call, puffFramesSource, puffFramesDw0High);
        const uint64_t puffFramesDw1High = tmb::decomp::lifted::ldl(call, (puffFramesSource + 0xf), call.reg64(a1));
        const uint64_t puffFramesDw1 = tmb::decomp::lifted::ldr(call, (puffFramesSource + 8), puffFramesDw1High);
        const uint64_t puffFramesDw2High = tmb::decomp::lifted::ldl(call, (puffFramesSource + 0x17), call.reg64(a2));
        const uint64_t puffFramesDw2 = tmb::decomp::lifted::ldr(call, (puffFramesSource + 0x10), puffFramesDw2High);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(FreewayUpdateTrainWreckFrame, puffFramesDw0End)), puffFramesDw0);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(FreewayUpdateTrainWreckFrame, puffFrames)), puffFramesDw0);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(FreewayUpdateTrainWreckFrame, puffFramesDw1End)), puffFramesDw1);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(FreewayUpdateTrainWreckFrame, puffFramesTrain0Cars23)), puffFramesDw1);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(FreewayUpdateTrainWreckFrame, puffFramesDw2End)), puffFramesDw2);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(FreewayUpdateTrainWreckFrame, puffFramesTrain1)), puffFramesDw2);
        const uint64_t puffFramesDw3High = tmb::decomp::lifted::ldl(call, (puffFramesSource + 0x1f), puffFramesDw0);
        const uint64_t puffFramesDw3 = tmb::decomp::lifted::ldr(call, (puffFramesSource + 0x18), puffFramesDw3High);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(FreewayUpdateTrainWreckFrame, puffFramesDw3End)), puffFramesDw3);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(FreewayUpdateTrainWreckFrame, puffFramesTrain1Cars23)), puffFramesDw3);
        const uint64_t popFramesDw0High = tmb::decomp::lifted::ldl(call, (0x4e5260u + 7), call.reg64(v0));
        const uint64_t popFramesDw0 = tmb::decomp::lifted::ldr(call, 0x4e5260u, popFramesDw0High);
        const uint64_t popFramesDw1High = tmb::decomp::lifted::ldl(call, (0x4e5260u + 0xf), puffFramesDw3);
        const uint64_t popFramesDw1 = tmb::decomp::lifted::ldr(call, (0x4e5260u + 8), popFramesDw1High);
        const uint64_t popFramesDw2High = tmb::decomp::lifted::ldl(call, (0x4e5260u + 0x17), puffFramesDw1);
        const uint64_t popFramesDw2 = tmb::decomp::lifted::ldr(call, (0x4e5260u + 0x10), popFramesDw2High);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(FreewayUpdateTrainWreckFrame, popFramesDw0End)), popFramesDw0);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(FreewayUpdateTrainWreckFrame, popFrames)), popFramesDw0);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(FreewayUpdateTrainWreckFrame, popFramesDw1End)), popFramesDw1);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(FreewayUpdateTrainWreckFrame, popFramesTrain0Cars23)), popFramesDw1);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(FreewayUpdateTrainWreckFrame, popFramesDw2End)), popFramesDw2);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(FreewayUpdateTrainWreckFrame, popFramesTrain1)), popFramesDw2);
        const uint64_t popFramesDw3High = tmb::decomp::lifted::ldl(call, (0x4e5260u + 0x1f), popFramesDw0);
        const uint64_t popFramesDw3 = tmb::decomp::lifted::ldr(call, (0x4e5260u + 0x18), popFramesDw3High);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(FreewayUpdateTrainWreckFrame, popFramesDw3End)), popFramesDw3);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(FreewayUpdateTrainWreckFrame, popFramesTrain1Cars23)), popFramesDw3);
        call.leave64(a0, popFramesDw1);
        call.leave64(a1, popFramesDw2);
        call.leave(a2, 0x4e5260u);
        trainIndex = 0;
        train = trainIndex;
    }
    {
        const uint32_t trainFlags2 = self + 0x18;
        as<FreewayUpdateTrainWreckFrame>(call.sp())->trainFlags = trainFlags2;
        const uint32_t trainHandles2 = as<FreewayUpdateTrainWreckFrame>(call.sp())->trainHandles;
        call.leave(v1, trainHandles2);
        call.leave(a3, trainFlags2);
    }
nextTrain:
    call.leave(v0, 0xc);
    ctx->lo = call.reg64(v1);
    trainHandleAt.setFull(bozo::madd(ctx->hi, ctx->lo, train, 0xcu));
    if (call.callGuest(8, kAnimationGetCurrentFrame, kAfterAnimationGetCurrentFrame3, {argIn64(a0, trainHandleAt.full())})) return;
afterAnimationGetCurrentFrame3:
    call.leave(v0, 0x17de);
    call.leave(a1, 0x17dd);
    if (trainIndex.full() != 0)
        call.leave64(a1, 0x17deull);
    currentFrame = f[0];
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle3, {argIn64(a0, trainHandleAt.full()), argIn(a2, 0), argIn(a3, 1)})) return;
afterAnimationGetHandle3:
    {
        const uint32_t trainFlags = as<FreewayUpdateTrainWreckFrame>(call.sp())->trainFlags;
        // type: trainFlags Freeway 0x18
        const uint32_t trainOffset = train << 2;
        const uint32_t trainHeldAt = trainFlags + trainOffset;
        trainHeld = element<&Freeway::trainHeld>(trainHeldAt);
        call.leave(v0, 0x4e0000);
        call.leave(v1, trainHeld);
        call.leave(a0, trainFlags);
        trainHeldSlot = trainHeldAt;
    }
    if (wide(trainHeld) != 0)
    {
        {
            const uint32_t startEndOffset = train << 3;
            const uint32_t trainStartAt = startEndOffset + sym::s_trainsStartEnd.address;
            s_trainsStartEnd = element<&GameConst::s_trainsStartEnd>(trainStartAt);
            f[0] = bozo::ps2f::fromInt(s_trainsStartEnd);
            call.leave(v1, trainStartAt);
            call.leave(a0, sym::s_trainsStartEnd.address);
        }
        bozo::fcompare(ctx, bozo::ps2f::le(f[0], currentFrame));
        call.leave(v0, train << 3);
        if (!bozo::fcond(ctx))
            goto trainNext;
        {
            const uint64_t endOffset = call.reg64(v0) | 0x4ull;
            const uint32_t trainEndAt = static_cast<uint32_t>(endOffset) + call.reg(a0);
            s_trainsStartEnd4 = element<&GameConst::s_trainsStartEnd>(trainEndAt);
            f[0] = bozo::ps2f::fromInt(s_trainsStartEnd4);
            call.leave(v0, trainEndAt);
        }
        bozo::fcompare(ctx, bozo::ps2f::le(currentFrame, f[0]));
        call.move(a0, s0);
        if (!bozo::fcond(ctx))
            goto trainNext;
        call.leave(s6, train + 1);
        if (call.callGuest(8, kAnimationPause, kAfterAnimationPause)) return;
    afterAnimationPause:
        if (call.callGuest(8, kAnimationStart, kAfterAnimationStart2, {argIn64(a0, trainHandleAt.full()), argIn(a1, 1)})) return;
    afterAnimationStart2:
        element<&Freeway::trainHeld>(trainHeldSlot) = 0;
        goto trainAdvance;
    }
    if (call.callGuest(8, kAnimationGetCurrentFrame, kAfterAnimationGetCurrentFrame4, {argIn64(a0, trainHandleAt.full())})) return;
afterAnimationGetCurrentFrame4:
    f[1] = 0;
    currentFrame = f[0];
    bozo::fcompare(ctx, bozo::ps2f::eq(currentFrame, 0u));
    call.leave(s6, train + 1);
    if (bozo::fcond(ctx))
        goto trainAdvance;
    {
        const uint32_t carTableOffset = train << 4;
        const uint32_t puffFramesAt = call.sp() + offsetof(FreewayUpdateTrainWreckFrame, puffFrames);
        as<FreewayUpdateTrainWreckFrame>(call.sp())->carTableOffset = carTableOffset;
        const uint32_t popFramesAt = call.sp() + offsetof(FreewayUpdateTrainWreckFrame, popFrames);
        const uint32_t trainPuffFramesAt = carTableOffset + puffFramesAt;
        call.leave(a1, carTableOffset);
        carIndex = 0;
        puffFrameAt = puffFramesAt;
        puffFrameCursor = puffFrameAt;
        trainPuffFrameAt = trainPuffFramesAt;
        trainPuffFrameCursor = trainPuffFrameAt;
        popFrameCount = popFramesAt;
        popFrameTable = popFrameCount;
        carSlotOffset = 0;
        carWordOffset = carSlotOffset;
    }
nextCar:
    call.leave(a2, as<FreewayUpdateTrainWreckFrame>(call.sp())->carTableOffset);
    if (trainIndex.full() == 0)
    {
        {
            const uint32_t puffFrameInt = call.read<uint32_t>(puffFrameCursor);
            const uint32_t puffFrame = bozo::ps2f::fromInt(puffFrameInt);
            bozo::fcompare(ctx, bozo::ps2f::eq(puffFrame, currentFrame));
            f[0] = puffFrame;
        }
        call.leave(a0, self + 0x60);
        if (bozo::fcond(ctx))
        {
            if (call.callGuest(8, kGetCarPos, kAfterGetCarPos1, {argIn64(a1, carIndex.full()), argIn64(a2, call.reg64(sp))})) return;
        afterGetCarPos1:
            {
                f[12] = 0x40000000u;
                const uint64_t carPosAt = call.reg64(sp);
                f[13] = 0;
                call.leave(at, 0x40000000);
                if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx2, {argIn64(a0, carPosAt), argIn(a1, 0x14), argIn(a2, 0)})) return;
            }
        }
    afterParticleCreateFx2:
        popFrameAt = popFrameTable + carWordOffset;
        {
            const uint32_t popFrameInt = call.read<uint32_t>(popFrameAt);
            const uint32_t popFrame = bozo::ps2f::fromInt(popFrameInt);
            bozo::fcompare(ctx, bozo::ps2f::eq(popFrame, currentFrame));
            f[0] = popFrame;
        }
        call.leave(a0, self + 0x60);
        if (!bozo::fcond(ctx))
            goto afterPopCar2;
        if (call.callGuest(8, kPopCar, kAfterPopCar1, {argIn64(a1, carIndex.full())})) return;
    afterPopCar1:
        carIndex = carIndex + 1;
        goto carDone;
    }
    {
        const uint32_t trainPuffFrameInt = call.read<uint32_t>(trainPuffFrameCursor);
        const uint32_t trainPuffFrame = bozo::ps2f::fromInt(trainPuffFrameInt);
        bozo::fcompare(ctx, bozo::ps2f::eq(trainPuffFrame, currentFrame));
        f[0] = trainPuffFrame;
    }
    popOffset = carWordOffset + call.reg(a2);
    if (bozo::fcond(ctx))
    {
        if (call.callGuest(8, kGetCarPos, kAfterGetCarPos2, {argIn(a0, self + 0x1e0), argIn64(a1, carIndex.full()), argIn64(a2, call.reg64(sp))})) return;
    afterGetCarPos2:
        {
            f[12] = 0x40000000u;
            const uint64_t carPosAt2 = call.reg64(sp);
            f[13] = 0;
            call.leave(at, 0x40000000);
            if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx3, {argIn64(a0, carPosAt2), argIn(a1, 0x14), argIn(a2, 0)})) return;
        }
    }
afterParticleCreateFx3:
    popFrameAt = popFrameTable + popOffset;
    {
        const uint32_t trainPopFrameInt = call.read<uint32_t>(popFrameAt);
        const uint32_t trainPopFrame = bozo::ps2f::fromInt(trainPopFrameInt);
        bozo::fcompare(ctx, bozo::ps2f::eq(trainPopFrame, currentFrame));
        f[0] = trainPopFrame;
    }
    call.leave(a0, self + 0x1e0);
    if (bozo::fcond(ctx))
    {
        if (call.callGuest(8, kPopCar, kAfterPopCar2, {argIn64(a1, carIndex.full())})) return;
    }
afterPopCar2:
    carIndex = carIndex + 1;
carDone:
    puffFrameAt = puffFrameCursor + 4;
    puffFrameCursor = puffFrameAt;
    trainPuffFrameAt = trainPuffFrameCursor + 4;
    trainPuffFrameCursor = trainPuffFrameAt;
    moreCars = static_cast<int64_t>(carIndex.full()) < 4;
    carSlotOffset = carWordOffset + 4;
    carWordOffset = carSlotOffset;
    if (moreCars.full() != 0)
    {
        if (call.checkpoint(32, kNextCar)) return;
        goto nextCar;
    }
    trainIndex.setFull(call.reg64(s6));
    train = trainIndex;
    goto trainCheck;
trainNext:
    call.leave(s6, train + 1);
trainAdvance:
    trainIndex.setFull(call.reg64(s6));
    train = trainIndex;
trainCheck:
    moreTrains = static_cast<int64_t>(trainIndex.full()) < 2;
    call.leave(v1, as<FreewayUpdateTrainWreckFrame>(call.sp())->trainHandles);
    if (moreTrains.full() != 0)
    {
        if (call.checkpoint(32, kNextTrain)) return;
        goto nextTrain;
    }
    call.leave64(ra, as<FreewayUpdateTrainWreckFrame>(call.sp())->savedRa);
done:
    {
        const uint64_t savedFp = as<FreewayUpdateTrainWreckFrame>(call.sp())->savedFp;
        const uint64_t savedS7 = as<FreewayUpdateTrainWreckFrame>(call.sp())->savedS7;
        const uint64_t savedS6 = as<FreewayUpdateTrainWreckFrame>(call.sp())->savedS6;
        const uint64_t savedS5 = as<FreewayUpdateTrainWreckFrame>(call.sp())->savedS5;
        const uint64_t savedS4 = as<FreewayUpdateTrainWreckFrame>(call.sp())->savedS4;
        const uint64_t savedS3 = as<FreewayUpdateTrainWreckFrame>(call.sp())->savedS3;
        self = static_cast<uint32_t>(savedS3);
        const uint64_t savedS2 = as<FreewayUpdateTrainWreckFrame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<FreewayUpdateTrainWreckFrame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<FreewayUpdateTrainWreckFrame>(call.sp())->savedS0;
        f[20] = as<FreewayUpdateTrainWreckFrame>(call.sp())->savedF20;
        call.leave64(s0, savedS0);
        call.leave64(s1, savedS1);
        call.leave64(s2, savedS2);
        train = call.reg(s2);
        call.leave64(s3, savedS3);
        puffFrameAt.setFull(savedS4);
        puffFrameCursor = puffFrameAt;
        trainPuffFrameAt.setFull(savedS5);
        trainPuffFrameCursor = trainPuffFrameAt;
        call.leave64(s6, savedS6);
        popFrameCount.setFull(savedS7);
        popFrameTable = popFrameCount;
        carSlotOffset.setFull(savedFp);
        carWordOffset = carSlotOffset;
    }
    call.leave(sp, call.sp() + 0x130);
    return;
}
TMB_RESUMES(0x12da30, 0x12da80u, 0x12da94u, 0x12dab4u, 0x12dae8u, 0x12db20u, 0x12db2cu, 0x12db38u, 0x12db50u, 0x12db70u, 0x12db88u, 0x12dbb8u, 0x12dbe8u, 0x12dbf0u, 0x12dce8u, 0x12dcfcu, 0x12dd1cu, 0x12dd80u, 0x12dd8cu, 0x12dd9cu, 0x12ddd8u, 0x12de04u, 0x12de20u, 0x12de44u, 0x12de74u, 0x12de90u, 0x12deb4u);
TMB_WAITS(0x12da30);
