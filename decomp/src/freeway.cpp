// TMB decompilation: freeway. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "smalldata.h"
using tmb::decomp::sdata;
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
    if (call.from == kEnd)
        return;
    call.leave(a0, as<Freeway>(call.arg(0))->craneLight);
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
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        self = call.reg(s0);
        if (call.callGuest(8, kUpdateCraneAnim, kCrane))
            return;
        [[fallthrough]];
    case kCrane:
        call.move(a0, s0);
        if (call.callGuest(8, kUpdateTrainWreck, kWreck))
            return;
        [[fallthrough]];
    case kWreck:
        call.leave(a0, self + 0x60);
        if (call.callGuest(8, kTrainUpdate, kFirstTrain))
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
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        const uint32_t self = call.reg(s0);
        as<Freeway>(self)->craneRunning = 0;
        call.leave(a0, self + 0x60);
        as<Freeway>(self)->carUnlockGiven = 0;
        as<Freeway>(self)->craneDustDone = 0;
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
        wreckStep = as<Freeway>(self)->wreckStep;
        call.leave(v1, wreckStep);
        call.move(a1, a2);
        if (wide(wreckStep) != 0xffffffffffffffffull)
            return finish();
        as<Freeway>(self)->bridge = call.reg(a0);
        as<Freeway>(self)->wreckStep = 0;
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
        call.leave64(ra, as<FreewayAddNodeFrame>(call.sp())->savedRa);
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
        {
            const uint64_t a0Value = call.reg64(a0);
            const uint32_t a0Value2 = static_cast<uint32_t>(a0Value) + 0x60;
            call.leave(a0, a0Value2);
            call.leave64(s0, a0Value);
        }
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
// void Freeway::triggerCarUnlock(void): once the field count (timerGetFieldCount) is at least +4 + 400 and the
// unlock was not given yet (+8 == 0), posts messages 0xde and 0xcd (addMessage(game, id, 1, 0, 1)), then walks the
// 16 shell slots (shell + 0x1a220, 4 bytes apart, counting down): a slot whose +0xa8 is 0x160 gets its -0x94 cleared
// and its +0 cleared when it was 1. Then +8 = 1.
// s0 this, v1 the slot, a0 the count, a1 1, a2 0x160.
TMB_ROUTINE(0x12e008, "triggerCarUnlock__7Freeway", calls, none)
{
    uint32_t carUnlockGiven;
    uint64_t savedS0;
    uint32_t carSelectId;
    uint32_t storyMovie1State;
    uint64_t savedS02;
    uint32_t v0Value2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAddMessage = 0x112358, kTimerGetFieldCount = 0x1f6a48, kAfterTimerGetFieldCount = 0x12e01c, kAfterAddMessage1 = 0x12e054, kAfterAddMessage2 = 0x12e06c, kNextSlot = 0x12e088
    };
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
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
    self = call.reg(s0);
    if (call.callGuest(8, kTimerGetFieldCount, kAfterTimerGetFieldCount)) return;
afterTimerGetFieldCount:
    {
        const uint32_t startFieldCount = as<Freeway>(self)->startFieldCount;
        const uint32_t v0Value = call.reg(v0) - 0x190;
        v0Value2 = static_cast<int64_t>(wide(v0Value)) < static_cast<int64_t>(wide(startFieldCount));
        const uint64_t savedRa = as<FreewayTriggerCarUnlockFrame>(call.sp())->savedRa;
        call.leave(v0, v0Value2);
        call.leave(v1, startFieldCount);
        call.leave64(ra, savedRa);
    }
    if (wide(v0Value2) == 0)
    {
        carUnlockGiven = as<Freeway>(self)->carUnlockGiven;
        call.leave(v0, carUnlockGiven);
        if (wide(carUnlockGiven) != 0)
        {
            savedS0 = as<FreewayTriggerCarUnlockFrame>(call.sp())->savedS0;
            call.leave64(s0, savedS0);
            self = call.reg(s0);
            call.leave(sp, call.sp() + 0x20);
            return;
        }
        call.leave(a0, sdata->game);
        call.leave(a1, 0xde);
        call.leave(a2, 1);
        call.leave(a3, 0);
        call.leave(t0, 1);
        if (call.callGuest(8, kAddMessage, kAfterAddMessage1)) return;
    afterAddMessage1:
        call.leave(a0, sdata->game);
        call.leave(a1, 0xcd);
        call.leave(a2, 1);
        call.leave(a3, 0);
        call.leave(t0, 1);
        if (call.callGuest(8, kAddMessage, kAfterAddMessage2)) return;
    afterAddMessage2:
        {
            const uint32_t shell = sdata->shell;
            const uint32_t v1Value = shell + 0x1a220u;
            call.leave(v1, v1Value);
            call.leave(a0, 0xf);
            call.leave(a1, 1);
            call.leave(a2, 0x160);
        }
        // type: v1 ShellInfo 0x1a220
        while (true)
        {
    nextSlot:
            carSelectId = element<&ShellInfo::carSelectId>(call.reg(v1) + 0xa8);
            call.leave(v0, carSelectId);
            if (wide(carSelectId) != call.reg64(a2))
            {
                call.leave(a0, call.reg(a0) - 0x1);
            }
            else
            {
                storyMovie1State = element<&ShellInfo::storyMovie1State>(call.reg(v1));
                call.leave(v0, storyMovie1State);
                call.write<uint32_t>(call.reg(v1) - 0x94, 0);
                if (wide(storyMovie1State) == call.reg64(a1))
                {
                    element<&ShellInfo::storyMovie1State>(call.reg(v1)) = 0;
                }
                call.leave(a0, call.reg(a0) - 0x1);
            }
            call.leave(v1, call.reg(v1) + 4);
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
    call.leave64(s0, savedS02);
    self = call.reg(s0);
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
    uint64_t v0Value;
    uint32_t v0Value2;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kParticleCreateFx = 0x1e6610, kPlightSetPosition = 0x1eb180, kPlightSetRange = 0x1eb2d8, kPlightCreateWeapLight = 0x1eb990, kTimerGetFieldCount = 0x1f6a48, kAfterTimerGetFieldCount = 0x12d978, kAfterPlightCreateWeapLight = 0x12d9a4, kAfterPlightSetPosition = 0x12d9d0, kAfterPlightSetRange1 = 0x12d9e0, kAfterParticleCreateFx = 0x12d9fc, kAfterPlightSetRange2 = 0x12da1c
    };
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
        call.leave64(s1, freeway);
        freewaySaved = call.reg(s1);
        call.leave64(ra, savedRa);
    }
    if (wide(craneRunning) == 0)
        goto done;
     if (call.callGuest(8, kTimerGetFieldCount, kAfterTimerGetFieldCount)) return;
afterTimerGetFieldCount:
    {
        v0Value = call.reg64(v0);
        startFieldCount = as<Freeway>(freewaySaved)->startFieldCount;
        v0Value2 = static_cast<uint32_t>(v0Value) - 0x316;
        call.leave64(v1, v0Value);
        call.leave(a0, startFieldCount);
    }
    {
        const bool c = wide(startFieldCount) != wide(v0Value2);
        call.leave(v0, static_cast<uint32_t>(v0Value) - 0x320);
        if (c)
            goto checkWiden;
    }
    {
        f[12] = 0x43480000u;
        f[13] = 0x43480000u;
        f[14] = 0x43480000u;
        call.leave(at, 0x43480000);
        call.leave(a0, 0);
    }
    if (call.callGuest(8, kPlightCreateWeapLight, kAfterPlightCreateWeapLight)) return;
afterPlightCreateWeapLight:
    {
        f[0] = 0x42480000u;
        // s_craneDustPos;
        f[12] = std::bit_cast<uint32_t>(as<FVector>(0x230000u + 0x52a0)->x);
        // s_craneDustPos;
        f[14] = std::bit_cast<uint32_t>(as<FVector>(sym::s_craneDustPos.address)->z);
        const uint64_t v0Value3 = call.reg64(v0);
        f[13] = std::bit_cast<uint32_t>(as<FVector>(sym::s_craneDustPos.address)->y);
        f[14] = bozo::fadd(ctx, f[14], 0x42480000u);
        as<Freeway>(freewaySaved)->craneLight = call.reg(v0);
        call.leave(at, 0x42480000);
        call.leave(v1, 0x230000);
        call.leave64(a0, v0Value3);
        call.leave(s0, sym::s_craneDustPos.address);
    }
    if (call.callGuest(8, kPlightSetPosition, kAfterPlightSetPosition)) return;
afterPlightSetPosition:
    {
        f[12] = 0x43af0000u;
        const uint32_t craneLight = as<Freeway>(freewaySaved)->craneLight;
        call.leave(at, 0x43af0000);
        call.leave(a0, craneLight);
    }
    if (call.callGuest(8, kPlightSetRange, kAfterPlightSetRange1)) return;
afterPlightSetRange1:
    {
        f[12] = 0x40c00000u;
        const uint64_t s0Value = call.reg64(s0);
        f[13] = 0;
        call.leave(at, 0x40c00000);
        call.leave64(a0, s0Value);
        call.leave(a1, 0x3f);
        call.leave(a2, 0);
    }
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx)) return;
afterParticleCreateFx:
    call.leave(v1, 1);
    as<Freeway>(freewaySaved)->craneDustDone = 1u;
    goto afterPlightSetRange2;
checkWiden:
    call.leave64(ra, as<FreewayUpdateCraneAnimFrame>(call.sp())->savedRa);
    if (call.reg64(a0) != call.reg64(v0))
        goto done;
    f[12] = call.read<uint32_t>(0x4f7eb8); // 550.0f
    call.leave(a0, as<Freeway>(freewaySaved)->craneLight);
    if (call.callGuest(8, kPlightSetRange, kAfterPlightSetRange2)) return;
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
    uint64_t a0Value;
    uint32_t s2Value;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfSetFVector = 0x1dc008, kMathfRandf = 0x1dc1d0, kParticleCreateFx = 0x1e6610, kAfterMathfRandf1 = 0x12df88, kAfterMathfRandf2 = 0x12df98, kAfterMathfRandf3 = 0x12dfa8, kAfterMathfSetFVector = 0x12dfbc, kAfterParticleCreateFx = 0x12dfd4, kNextPuff = 0x12df78
    };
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
        a0Value = call.reg64(a0) ^ 0x1ull;
        s2Value = static_cast<uint32_t>(a0Value) + 1;
        call.leave(v0, 0x14);
        call.leave64(a0, a0Value);
        call.leave(s2, s2Value);
    }
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, static_cast<uint32_t>(a0Value), 0x14u));
    {
        as<FreewayBridgeDustFrame>(call.sp())->savedF22 = f[22];
        const uint32_t a0Value2 = call.reg(a0) + 0x1e;
        as<FreewayBridgeDustFrame>(call.sp())->savedF21 = f[21];
        f[22] = bozo::ps2f::fromInt(a0Value2);
        as<FreewayBridgeDustFrame>(call.sp())->savedF20 = f[20];
        call.leave(a0, a0Value2);
        call.leave(s1, 0);
    }
    if (static_cast<int64_t>(wide(s2Value)) > 0)
    {
        {
            call.leave(s0, sym::dustMinMax_927.address);
            call.leave(s3, 0x230000);
        }
        // type: s0 GameData 0x610
        // dustMinMax_927;
        while (true)
        {
    nextPuff:
            // type: s0 GameData 0x610
            f[12] = element<&GameData::dustMinMax_927>(call.reg(s3) + 0x5310);
            f[13] = element<&GameData::dustMinMax_927>(call.reg(s0) + 0x4);
            call.leave(s1, call.reg(s1) + 1);
            if (call.callGuest(8, kMathfRandf, kAfterMathfRandf1)) return;
        afterMathfRandf1:
            // type: s0 GameData 0x610
            f[12] = element<&GameData::dustMinMax_927>(call.reg(s0) + 0x8);
            f[21] = f[0];
            f[13] = element<&GameData::dustMinMax_927>(call.reg(s0) + 0xc);
            if (call.callGuest(8, kMathfRandf, kAfterMathfRandf2)) return;
        afterMathfRandf2:
            // type: s0 GameData 0x610
            f[13] = element<&GameData::dustMinMax_927>(call.reg(s0) + 0x14);
            f[20] = f[0];
            f[12] = element<&GameData::dustMinMax_927>(call.reg(s0) + 0x10);
            if (call.callGuest(8, kMathfRandf, kAfterMathfRandf3)) return;
        afterMathfRandf3:
            f[14] = f[0];
            f[12] = f[21];
            f[13] = f[20];
            call.move(a0, sp);
            if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector)) return;
        afterMathfSetFVector:
            f[13] = 0;
            call.move(a0, sp);
            call.leave(a1, 0x3f);
            f[12] = f[22];
            call.leave(a2, 0);
            if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx)) return;
        afterParticleCreateFx:
            call.leave(v1, static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(s2)));
            call.leave(s0, call.reg(s3) + 0x5310);
            if (call.reg64(v1) == 0)
                break;
            if (call.checkpoint(32, kNextPuff)) return;
        }
    }
    call.leave64(ra, as<FreewayBridgeDustFrame>(call.sp())->savedRa);
    call.leave64(s3, as<FreewayBridgeDustFrame>(call.sp())->savedS3);
    call.leave64(s2, as<FreewayBridgeDustFrame>(call.sp())->savedS2);
    call.leave64(s1, as<FreewayBridgeDustFrame>(call.sp())->savedS1);
    call.leave64(s0, as<FreewayBridgeDustFrame>(call.sp())->savedS0);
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
    uint32_t f20Value;
    uint32_t wreckStep;
    uint32_t wreckDone;
    uint32_t s2Value;
    uint32_t trainHeld;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kBlowDebris = 0x10de38, kBridgeDust = 0x12df20, kGetCarPos = 0x12ea00, kPopCar = 0x12ea18, kPlayDestructibleSound = 0x185f90, kAnimationGetHandle = 0x1bdc20, kAnimationStart = 0x1bde30, kAnimationGetCurrentFrame = 0x1be048, kAnimationPause = 0x1be190, kHierSetSwitch = 0x1d4ff8, kParticleCreateFx = 0x1e6610, kAfterAnimationGetHandle1 = 0x12da80, kAfterAnimationGetHandle2 = 0x12da94, kAfterBridgeDust1 = 0x12dab4, kAfterBlowDebris = 0x12dae8, kAfterBridgeDust2 = 0x12db20, kAfterHierSetSwitch = 0x12db2c, kAfterAnimationStart1 = 0x12db38, kAfterPlayDestructibleSound = 0x12db50, kAfterAnimationGetCurrentFrame1 = 0x12db70, kAfterParticleCreateFx1 = 0x12dbb8, kAfterAnimationGetCurrentFrame2 = 0x12dbf0, kAfterAnimationGetCurrentFrame3 = 0x12dcfc, kAfterAnimationGetHandle3 = 0x12dd1c, kAfterAnimationPause = 0x12dd80, kAfterAnimationStart2 = 0x12dd8c, kAfterAnimationGetCurrentFrame4 = 0x12dd9c, kAfterGetCarPos1 = 0x12de04, kAfterParticleCreateFx2 = 0x12de20, kAfterPopCar1 = 0x12de44, kAfterGetCarPos2 = 0x12de74, kAfterParticleCreateFx3 = 0x12de90, kAfterPopCar2 = 0x12deb4, kNextChunk = 0x12db88, kNextTrainWindow = 0x12dbe8, kNextCar = 0x12ddd8, kNextTrain = 0x12dce8
    };
    uint32_t train = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t self = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
            const uint64_t s3Value = freeway;
            self = static_cast<uint32_t>(s3Value);
            call.leave(v0, trainHandles3);
            call.leave(a0, trainHandles3);
            call.leave(a1, 0x17dd);
            call.leave(a2, 0);
            call.leave(a3, 0);
            call.leave64(s3, s3Value);
        }
    }
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle1)) return;
afterAnimationGetHandle1:
    call.leave(a0, call.sp() + offsetof(FreewayUpdateTrainWreckFrame, secondTrainHandle));
    call.leave(a1, 0x17de);
    call.leave(a2, 0);
    call.leave(a3, 0);
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle2)) return;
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
        const uint32_t s1Value = self + 0x50;
        const uint32_t bridge = as<Freeway>(self)->bridge;
        c0_02 = call.read<uint32_t>(0x4f7ebc); // 0.02f
        f[14] = c0_02;
        const uint64_t s0Value = call.reg64(s0);
        const uint32_t children = as<hierswitch>(bridge)->children[2];
        const uint32_t a3Value = self + 0x40;
        const uint32_t game = sdata->game;
        f[15] = c0_02;
        f[12] = 0;
        f[13] = call.read<uint32_t>(0x4f7ec0); // 0.1f
        call.leave(v0, bridge);
        call.leave(a0, game);
        call.leave(a1, children);
        call.leave64(a2, s0Value);
        call.leave(a3, a3Value);
        call.leave(t0, 0);
        call.leave(t1, 0x168);
        call.leave(s1, s1Value);
    }
    if (call.callGuest(8, kBlowDebris, kAfterBlowDebris)) return;
afterBlowDebris:
    {
        const uint32_t game2 = sdata->game;
        const uint32_t vehicle = game2 + 0x163070u;
        const uint64_t s0Value2 = call.reg64(s0);
        as<Vehicle>(vehicle)->prevOrientationR0Y = 1u;
        call.leave64(v0, 0x163070ull);
        call.leave(v1, vehicle);
        call.leave64(a0, s0Value2);
        call.leave(a1, 0);
        call.leave(a2, 0x41);
    }
    goto playSound;
checkStep70:
    call.leave(s1, self + 0x50);
    if (call.reg64(v1) != call.reg64(v0))
        goto nextStep;
    call.leave(a0, 0);
    if (call.callGuest(8, kBridgeDust, kAfterBridgeDust2)) return;
afterBridgeDust2:
    // type: s3 Freeway
    call.leave(a0, as<Freeway>(self)->bridge);
    call.leave(a1, 1);
    if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch)) return;
afterHierSetSwitch:
    call.move(a0, s1);
    call.leave(a1, 1);
    if (call.callGuest(8, kAnimationStart, kAfterAnimationStart1)) return;
afterAnimationStart1:
    call.leave(a0, self + 0x30);
    call.leave(a1, 0);
    call.leave(a2, 0x41);
playSound:
    call.leave(a3, 0x44c);
    call.leave(t0, 0x9c4);
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound)) return;
afterPlayDestructibleSound:
    // type: s3 Freeway
    call.leave(v1, as<Freeway>(self)->wreckStep);
nextStep:
    // type: s3 Freeway
    call.leave(v0, call.reg(v1) + 1);
    as<Freeway>(self)->wreckStep = call.reg(v0);
    goto chunks;
stepDone:
    call.leave(s1, self + 0x50);
chunks:
    call.move(a0, s1);
    call.leave(s2, 5);
    train = call.reg(s2);
    if (call.callGuest(8, kAnimationGetCurrentFrame, kAfterAnimationGetCurrentFrame1)) return;
afterAnimationGetCurrentFrame1:
    {
        f[20] = f[0];
        // s_bridgeChunkTimes;
        // type: s1Value2 GameConst 0xb28
        call.leave(v0, 0x4e0000);
        call.leave(v1, 0x230000);
        call.leave(s0, sym::s_bridgeChunkPos.address);
        call.leave(s1, sym::s_bridgeChunkTimes.address);
    }
    // s_bridgeChunkPos;
    while (true)
    {
nextChunk:
        {
            const uint32_t s_bridgeChunkTimes2 = element<&GameConst::s_bridgeChunkTimes>(call.reg(s1));
            const uint32_t asFloat = bozo::ps2f::fromInt(s_bridgeChunkTimes2);
            bozo::fcompare(ctx, bozo::ps2f::eq(f[20], asFloat));
            f[0] = asFloat;
        }
        call.move(a0, s0);
        if (bozo::fcond(ctx))
        {
            {
                f[12] = 0x41c80000u;
                f[13] = 0;
                call.leave(at, 0x41c80000);
                call.leave(a1, 0x3f);
                call.leave(a2, 0);
            }
            if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx1)) return;
        }
    afterParticleCreateFx1:
        // type: s3 Freeway
        call.leave(s0, call.reg(s0) + 0x10);
        call.leave(s2, train - 0x1);
        train = call.reg(s2);
        call.leave(s1, call.reg(s1) + 4);
        if (static_cast<int64_t>(call.reg64(s2)) < 0)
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
        // type: s1Value3 GameConst 0xb18
        const uint32_t trainHandles = as<FreewayUpdateTrainWreckFrame>(call.sp())->trainHandles;
        call.leave(v0, 0x4e0000);
        call.leave(s0, trainHandles);
        call.leave(s1, sym::s_trainsStartEnd.address);
        call.leave(s2, 1);
        train = call.reg(s2);
    }
    while (true)
    {
nextTrainWindow:
        call.move(a0, s0);
        if (call.callGuest(8, kAnimationGetCurrentFrame, kAfterAnimationGetCurrentFrame2)) return;
    afterAnimationGetCurrentFrame2:
        {
            const uint32_t s_trainsStartEnd2 = element<&GameConst::s_trainsStartEnd>(call.reg(s1));
            const uint32_t asFloat2 = bozo::ps2f::fromInt(s_trainsStartEnd2);
            f20Value = f[0];
            bozo::fcompare(ctx, bozo::ps2f::le(asFloat2, f20Value));
            f[1] = asFloat2;
            f[20] = f20Value;
        }
        call.leave(v1, 0);
        if (bozo::fcond(ctx))
        {
            {
                const uint32_t s_trainsStartEnd3 = element<&GameConst::s_trainsStartEnd>(call.reg(s1) + 0x4);
                const uint32_t asFloat3 = bozo::ps2f::fromInt(s_trainsStartEnd3);
                bozo::fcompare(ctx, bozo::ps2f::le(f20Value, asFloat3));
                f[0] = asFloat3;
            }
            if (bozo::fcond(ctx))
            {
                call.leave(v1, 1);
            }
        }
        // type: s3 Freeway
        {
            const uint32_t trainInWindow = as<Freeway>(self)->trainInWindow;
            const uint32_t s1Value4 = call.reg(s1) + 8;
            const uint32_t s0Value3 = call.reg(s0) + 0xc;
            s2Value = train - 0x1;
            const uint64_t v0Value3 = wide(trainInWindow) | call.reg64(v1);
            const uint32_t trainInWindow2 = 0 < v0Value3;
            as<Freeway>(self)->trainInWindow = trainInWindow2;
            call.leave(v0, trainInWindow2);
            call.leave(s0, s0Value3);
            call.leave(s1, s1Value4);
            call.leave(s2, s2Value);
            train = call.reg(s2);
        }
        if (static_cast<int64_t>(wide(s2Value)) < 0)
            break;
        if (call.checkpoint(32, kNextTrainWindow)) return;
    }
    call.leave64(ra, as<FreewayUpdateTrainWreckFrame>(call.sp())->savedRa);
    goto done;
wrecked:
    {
        const uint32_t a3Value3 = call.reg(v0) + 0x5240;
        const uint64_t a0Value5 = tmb::decomp::lifted::ldl(call, (a3Value3 + 7), call.reg64(a0));
        const uint64_t a0Value6 = tmb::decomp::lifted::ldr(call, a3Value3, a0Value5);
        const uint64_t a1Value2 = tmb::decomp::lifted::ldl(call, (a3Value3 + 0xf), call.reg64(a1));
        const uint64_t a1Value3 = tmb::decomp::lifted::ldr(call, (a3Value3 + 8), a1Value2);
        const uint64_t a2Value = tmb::decomp::lifted::ldl(call, (a3Value3 + 0x17), call.reg64(a2));
        const uint64_t a2Value2 = tmb::decomp::lifted::ldr(call, (a3Value3 + 0x10), a2Value);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(FreewayUpdateTrainWreckFrame, puffFramesDw0End)), a0Value6);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(FreewayUpdateTrainWreckFrame, puffFrames)), a0Value6);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(FreewayUpdateTrainWreckFrame, puffFramesDw1End)), a1Value3);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(FreewayUpdateTrainWreckFrame, puffFramesTrain0Cars23)), a1Value3);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(FreewayUpdateTrainWreckFrame, puffFramesDw2End)), a2Value2);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(FreewayUpdateTrainWreckFrame, puffFramesTrain1)), a2Value2);
        const uint64_t a0Value7 = tmb::decomp::lifted::ldl(call, (a3Value3 + 0x1f), a0Value6);
        const uint64_t a0Value8 = tmb::decomp::lifted::ldr(call, (a3Value3 + 0x18), a0Value7);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(FreewayUpdateTrainWreckFrame, puffFramesDw3End)), a0Value8);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(FreewayUpdateTrainWreckFrame, puffFramesTrain1Cars23)), a0Value8);
        const uint64_t v0Value8 = tmb::decomp::lifted::ldl(call, (0x4e5260u + 7), call.reg64(v0));
        const uint64_t v0Value9 = tmb::decomp::lifted::ldr(call, 0x4e5260u, v0Value8);
        const uint64_t a0Value9 = tmb::decomp::lifted::ldl(call, (0x4e5260u + 0xf), a0Value8);
        const uint64_t a0Value10 = tmb::decomp::lifted::ldr(call, (0x4e5260u + 8), a0Value9);
        const uint64_t a1Value4 = tmb::decomp::lifted::ldl(call, (0x4e5260u + 0x17), a1Value3);
        const uint64_t a1Value5 = tmb::decomp::lifted::ldr(call, (0x4e5260u + 0x10), a1Value4);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(FreewayUpdateTrainWreckFrame, popFramesDw0End)), v0Value9);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(FreewayUpdateTrainWreckFrame, popFrames)), v0Value9);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(FreewayUpdateTrainWreckFrame, popFramesDw1End)), a0Value10);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(FreewayUpdateTrainWreckFrame, popFramesTrain0Cars23)), a0Value10);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(FreewayUpdateTrainWreckFrame, popFramesDw2End)), a1Value5);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(FreewayUpdateTrainWreckFrame, popFramesTrain1)), a1Value5);
        const uint64_t v0Value10 = tmb::decomp::lifted::ldl(call, (0x4e5260u + 0x1f), v0Value9);
        const uint64_t v0Value11 = tmb::decomp::lifted::ldr(call, (0x4e5260u + 0x18), v0Value10);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(FreewayUpdateTrainWreckFrame, popFramesDw3End)), v0Value11);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(FreewayUpdateTrainWreckFrame, popFramesTrain1Cars23)), v0Value11);
        call.leave64(a0, a0Value10);
        call.leave64(a1, a1Value5);
        call.leave(a2, 0x4e5260u);
        call.leave(s2, 0);
        train = call.reg(s2);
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
    call.leave64(s0, bozo::madd(ctx->hi, ctx->lo, train, 0xcu));
    call.move(a0, s0);
    if (call.callGuest(8, kAnimationGetCurrentFrame, kAfterAnimationGetCurrentFrame3)) return;
afterAnimationGetCurrentFrame3:
    call.leave(v0, 0x17de);
    call.leave(a1, 0x17dd);
    if (call.reg64(s2) != 0)
        call.leave64(a1, 0x17deull);
    f[20] = f[0];
    call.move(a0, s0);
    call.leave(a2, 0);
    call.leave(a3, 1);
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle3)) return;
afterAnimationGetHandle3:
    {
        const uint32_t trainFlags = as<FreewayUpdateTrainWreckFrame>(call.sp())->trainFlags;
        // type: trainFlags Freeway 0x18
        const uint32_t v0Value5 = train << 2;
        const uint32_t s1Value5 = trainFlags + v0Value5;
        trainHeld = element<&Freeway::trainHeld>(s1Value5);
        call.leave(v0, 0x4e0000);
        call.leave(v1, trainHeld);
        call.leave(a0, trainFlags);
        call.leave(s1, s1Value5);
    }
    if (wide(trainHeld) != 0)
    {
        {
            const uint32_t v1Value2 = train << 3;
            const uint32_t v1Value3 = v1Value2 + sym::s_trainsStartEnd.address;
            s_trainsStartEnd = element<&GameConst::s_trainsStartEnd>(v1Value3);
            f[0] = bozo::ps2f::fromInt(s_trainsStartEnd);
            call.leave(v1, v1Value3);
            call.leave(a0, sym::s_trainsStartEnd.address);
        }
        bozo::fcompare(ctx, bozo::ps2f::le(f[0], f[20]));
        call.leave(v0, train << 3);
        if (!bozo::fcond(ctx))
            goto trainNext;
        {
            const uint64_t v0Value6 = call.reg64(v0) | 0x4ull;
            const uint32_t v0Value7 = static_cast<uint32_t>(v0Value6) + call.reg(a0);
            s_trainsStartEnd4 = element<&GameConst::s_trainsStartEnd>(v0Value7);
            f[0] = bozo::ps2f::fromInt(s_trainsStartEnd4);
            call.leave(v0, v0Value7);
        }
        bozo::fcompare(ctx, bozo::ps2f::le(f[20], f[0]));
        call.move(a0, s0);
        if (!bozo::fcond(ctx))
            goto trainNext;
        call.leave(s6, train + 1);
        if (call.callGuest(8, kAnimationPause, kAfterAnimationPause)) return;
    afterAnimationPause:
        call.move(a0, s0);
        call.leave(a1, 1);
        if (call.callGuest(8, kAnimationStart, kAfterAnimationStart2)) return;
    afterAnimationStart2:
        element<&Freeway::trainHeld>(call.reg(s1)) = 0;
        goto trainAdvance;
    }
    call.move(a0, s0);
    if (call.callGuest(8, kAnimationGetCurrentFrame, kAfterAnimationGetCurrentFrame4)) return;
afterAnimationGetCurrentFrame4:
    f[1] = 0;
    f[20] = f[0];
    bozo::fcompare(ctx, bozo::ps2f::eq(f[20], 0u));
    call.leave(s6, train + 1);
    if (bozo::fcond(ctx))
        goto trainAdvance;
    {
        const uint32_t carTableOffset = train << 4;
        const uint32_t s4Value = call.sp() + offsetof(FreewayUpdateTrainWreckFrame, puffFrames);
        as<FreewayUpdateTrainWreckFrame>(call.sp())->carTableOffset = carTableOffset;
        const uint32_t s7Value = call.sp() + offsetof(FreewayUpdateTrainWreckFrame, popFrames);
        const uint32_t s5Value = carTableOffset + s4Value;
        call.leave(a1, carTableOffset);
        call.leave(s0, 0);
        call.leave(s4, s4Value);
        call.leave(s5, s5Value);
        call.leave(s7, s7Value);
        call.leave(fp, 0);
    }
nextCar:
    call.leave(a2, as<FreewayUpdateTrainWreckFrame>(call.sp())->carTableOffset);
    if (call.reg64(s2) == 0)
    {
        {
            const uint32_t f0Value = call.read<uint32_t>(call.reg(s4));
            const uint32_t asFloat4 = bozo::ps2f::fromInt(f0Value);
            bozo::fcompare(ctx, bozo::ps2f::eq(asFloat4, f[20]));
            f[0] = asFloat4;
        }
        call.leave(a0, self + 0x60);
        if (bozo::fcond(ctx))
        {
            call.move(a1, s0);
            call.move(a2, sp);
            if (call.callGuest(8, kGetCarPos, kAfterGetCarPos1)) return;
        afterGetCarPos1:
            {
                f[12] = 0x40000000u;
                const uint64_t a0Value3 = call.reg64(sp);
                f[13] = 0;
                call.leave(at, 0x40000000);
                call.leave64(a0, a0Value3);
                call.leave(a1, 0x14);
                call.leave(a2, 0);
            }
            if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx2)) return;
        }
    afterParticleCreateFx2:
        call.leave(v0, call.reg(s7) + call.reg(fp));
        {
            const uint32_t f0Value2 = call.read<uint32_t>(call.reg(v0));
            const uint32_t asFloat5 = bozo::ps2f::fromInt(f0Value2);
            bozo::fcompare(ctx, bozo::ps2f::eq(asFloat5, f[20]));
            f[0] = asFloat5;
        }
        call.leave(a0, self + 0x60);
        if (!bozo::fcond(ctx))
            goto afterPopCar2;
        call.move(a1, s0);
        if (call.callGuest(8, kPopCar, kAfterPopCar1)) return;
    afterPopCar1:
        call.leave(s0, call.reg(s0) + 1);
        goto carDone;
    }
    {
        const uint32_t f0Value3 = call.read<uint32_t>(call.reg(s5));
        const uint32_t asFloat6 = bozo::ps2f::fromInt(f0Value3);
        bozo::fcompare(ctx, bozo::ps2f::eq(asFloat6, f[20]));
        f[0] = asFloat6;
    }
    call.leave(s1, call.reg(fp) + call.reg(a2));
    if (bozo::fcond(ctx))
    {
        call.leave(a0, self + 0x1e0);
        call.move(a1, s0);
        call.move(a2, sp);
        if (call.callGuest(8, kGetCarPos, kAfterGetCarPos2)) return;
    afterGetCarPos2:
        {
            f[12] = 0x40000000u;
            const uint64_t a0Value4 = call.reg64(sp);
            f[13] = 0;
            call.leave(at, 0x40000000);
            call.leave64(a0, a0Value4);
            call.leave(a1, 0x14);
            call.leave(a2, 0);
        }
        if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx3)) return;
    }
afterParticleCreateFx3:
    call.leave(v0, call.reg(s7) + call.reg(s1));
    {
        const uint32_t f0Value4 = call.read<uint32_t>(call.reg(v0));
        const uint32_t asFloat7 = bozo::ps2f::fromInt(f0Value4);
        bozo::fcompare(ctx, bozo::ps2f::eq(asFloat7, f[20]));
        f[0] = asFloat7;
    }
    call.leave(a0, self + 0x1e0);
    if (bozo::fcond(ctx))
    {
        call.move(a1, s0);
        if (call.callGuest(8, kPopCar, kAfterPopCar2)) return;
    }
afterPopCar2:
    call.leave(s0, call.reg(s0) + 1);
carDone:
    call.leave(s4, call.reg(s4) + 4);
    call.leave(s5, call.reg(s5) + 4);
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 4);
    call.leave(fp, call.reg(fp) + 4);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kNextCar)) return;
        goto nextCar;
    }
    call.move(s2, s6);
    train = call.reg(s2);
    goto trainCheck;
trainNext:
    call.leave(s6, train + 1);
trainAdvance:
    call.move(s2, s6);
    train = call.reg(s2);
trainCheck:
    call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < 2);
    call.leave(v1, as<FreewayUpdateTrainWreckFrame>(call.sp())->trainHandles);
    if (call.reg64(v0) != 0)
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
        call.leave64(s4, savedS4);
        call.leave64(s5, savedS5);
        call.leave64(s6, savedS6);
        call.leave64(s7, savedS7);
        call.leave64(fp, savedFp);
    }
    call.leave(sp, call.sp() + 0x130);
    return;
}
TMB_RESUMES(0x12da30, 0x12da80u, 0x12da94u, 0x12dab4u, 0x12dae8u, 0x12db20u, 0x12db2cu, 0x12db38u, 0x12db50u, 0x12db70u, 0x12db88u, 0x12dbb8u, 0x12dbe8u, 0x12dbf0u, 0x12dce8u, 0x12dcfcu, 0x12dd1cu, 0x12dd80u, 0x12dd8cu, 0x12dd9cu, 0x12ddd8u, 0x12de04u, 0x12de20u, 0x12de44u, 0x12de74u, 0x12de90u, 0x12deb4u);
TMB_WAITS(0x12da30);
