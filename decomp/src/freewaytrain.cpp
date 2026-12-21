// TMB decompilation: freewaytrain, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "smalldata.h"
#include <bit>
using tmb::decomp::sdata;
using tmb::decomp::RegVar;
using tmb::decomp::argIn64;
using tmb::decomp::argIn;
#include "tmb/decomp/routine.h"
#include "records/TheGame.h"
#include "records/GameData.h"
#include "records/hierhead.h"
#include "frames/freewaytrain.h"
#include "records/HierCsPool.h"
#include "records/FreewayTrainCar.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::fieldAt;
using tmb::decomp::records::TheGame;
using tmb::decomp::element;
using tmb::decomp::records::GameData;
using tmb::decomp::records::hierhead;
using namespace tmb::decomp::frames;
using tmb::decomp::records::HierCsPool;
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::FreewayTrainCar;

// void FreewayTrainCar::initBefore(void)
TMB_ROUTINE(0x12e958, "initBefore__15FreewayTrainCar", leaf, none)
{
    const uint32_t freewayTrainCar = call.arg(0);
    as<FreewayTrainCar>(freewayTrainCar)->frames = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    as<FreewayTrainCar>(freewayTrainCar)->hier = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    as<FreewayTrainCar>(freewayTrainCar)->state = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
}

// int FreewayTrain::addNode(int nodeIndex, _hierhead *node)
// addNode__12FreewayTrainiP9_hierhead
TMB_ROUTINE(0x12e300, "addNode__12FreewayTrainiP9_hierhead", leaf, v0)
{
    const uint32_t freewayTrain = call.arg(0);
    // type: a2 hierhead
    if (call.arg64(1) != 10309)
    {
        const int32_t nodeWord = std::bit_cast<int32_t>(as<hierhead>(call.arg(2))->word);
        if (call.arg64(1) != 10310)
        {
            const uint32_t slotOffset = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, ((static_cast<uint32_t>(nodeWord) >> 7) & 0x7ffu), 0x60u));
            call.write<int32_t>((slotOffset + freewayTrain) + 0x5cu, static_cast<int32_t>(call.arg(2)));
            call.ret((slotOffset + call.arg(0)));

            // The registers the original leaves.
            call.leave(3, 0x60u); // v1
            call.leave(5, slotOffset); // a1
        }
        else
        {
            if (static_cast<int32_t>((nodeWord & 0x3ff80u)) != 256)
            {
                const uint32_t slotOffset = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, ((static_cast<uint32_t>(nodeWord) >> 7) & 0x7ffu), 0x60u));
                call.write<int32_t>((slotOffset + call.arg(0)) + 0x5cu, static_cast<int32_t>(call.arg(2)));
                call.ret((slotOffset + call.arg(0)));

                // The registers the original leaves.
                call.leave(3, 0x60u); // v1
                call.leave(5, slotOffset); // a1
            }
            else
            {
                const int32_t game = std::bit_cast<int32_t>(sdata->game);
                fieldAt<&TheGame::trainNode10310>(game + 0x1b3ba8) = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(2))));
                // type: a2 hierhead
                const int32_t nodeWord2 = std::bit_cast<int32_t>(as<hierhead>(call.arg(2))->word);
                const uint32_t slotOffset = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, ((static_cast<uint32_t>(nodeWord2) >> 7) & 0x7ffu), 0x60u));
                call.write<int32_t>((slotOffset + call.arg(0)) + 0x5cu, static_cast<int32_t>(call.arg(2)));
                call.ret((slotOffset + call.arg(0)));

                // The registers the original leaves.
                call.leave(3, 0x60u); // v1
                call.leave(5, slotOffset); // a1
            }
        }
    }
    else
    {
        // type: a2 hierhead
        const int32_t nodeWord = std::bit_cast<int32_t>(as<hierhead>(call.arg(2))->word);
        if (static_cast<int32_t>((nodeWord & 0x3ff80u)) != 256)
        {
            const uint32_t slotOffset = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, ((static_cast<uint32_t>(nodeWord) >> 7) & 0x7ffu), 0x60u));
            call.write<int32_t>((slotOffset + call.arg(0)) + 0x5cu, static_cast<int32_t>(call.arg(2)));
            call.ret((slotOffset + call.arg(0)));

            // The registers the original leaves.
            call.leave(3, 0x60u); // v1
            call.leave(5, slotOffset); // a1
        }
        else
        {
            const int32_t game = std::bit_cast<int32_t>(sdata->game);
            fieldAt<&TheGame::trainNode10309>(game + 0x1b3ba0) = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(2))));
            // type: a2 hierhead
            const int32_t nodeWord2 = std::bit_cast<int32_t>(as<hierhead>(call.arg(2))->word);
            const uint32_t slotOffset = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, ((static_cast<uint32_t>(nodeWord2) >> 7) & 0x7ffu), 0x60u));
            call.write<int32_t>((slotOffset + call.arg(0)) + 0x5cu, static_cast<int32_t>(call.arg(2)));
            call.ret((slotOffset + call.arg(0)));

            // The registers the original leaves.
            call.leave(3, 0x60u); // v1
            call.leave(5, slotOffset); // a1
        }
    }
}

// void FreewayTrainCar::getPos(_fvector *out): the car's position, copied (mathfCopyVector, jumped to) from its
// hierarchy node's (+0x5c) vector at +0x30.
TMB_ROUTINE(0x12e948, "getPos__15FreewayTrainCarP8_fvector", calls, none)
{
    const uint32_t freewayTrainCar = call.arg(0);
    enum
    {
        v0 = 2, a0 = 4, a1 = 5
    };
    constexpr uint32_t kCopyVector = 0x1daf88;
    const RegVar outPos{call, a1}; // a1, role 0
    const uint32_t node = as<FreewayTrainCar>(freewayTrainCar)->node;
    call.leave(v0, node);
    call.jumpGuest(kCopyVector, {argIn64(a0, outPos.full()), argIn(a1, node + 0x30)});
}

// void FreewayTrain::getCarPos(int car, _fvector *out): car `car`'s position (the cars are 0x60 bytes from this),
// FreewayTrainCar::getPos jumped to.
TMB_ROUTINE(0x12ea00, "getCarPos__12FreewayTrainiP8_fvector", calls, none)
{
    const uint32_t freewayTrain = call.arg(0);
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    constexpr uint32_t kGetPos = 0x12e948, kCarSize = 0x60;
    const RegVar carOffset{call, v1}; // v1, role 1
    const RegVar carIndex{call, a1}; // a1, role 0
    const RegVar outPos{call, a2}; // a2, role 0
    call.leave(v0, kCarSize);
    carOffset.setFull(bozo::mult(call.ctx->hi, call.ctx->lo, carIndex, kCarSize));
    call.jumpGuest(kGetPos, {argIn64(a1, outPos.full()), argIn(a0, carOffset + freewayTrain)});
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
    const RegVar carsLimit{call, s1}; // s1, role 1
    const RegVar carCursor{call, s0}; // s0
    uint32_t car = carCursor; // what s0 holds (a resume re-enters here)
    uint32_t end = call.reg(s1); // what s1 holds (a resume re-enters here)
    bool resumed = call.from == kDone;
    if (call.from == 0)
    {
        call.open64(0x30, {{s0, 0}, {s1, 0x10}, {ra, 0x20}});
        {
            const uint64_t freewayTrain = call.reg64(a0);
            const uint32_t carsEnd = static_cast<uint32_t>(freewayTrain) + 0x180;
            carCursor.setFull(freewayTrain);
            car = carCursor;
            carsLimit = carsEnd;
            end = carsLimit;
        }
    }
    else if (call.from != kLoop && !resumed)
        return;
    for (;;)
    {
        if (!resumed)
        {
            if (call.callGuest(8, kCarInitBefore, kDone, {argIn64(a0, carCursor.full())}))
                return;
        }
        resumed = false;
        carCursor = car + 0x60;
        car = carCursor;
        const bool more = static_cast<int32_t>(car) < static_cast<int32_t>(end);
        call.leave(v0, more);
        call.leave64(ra, as<FreewayTrainInitBeforeFrame>(call.sp())->savedRa);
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
    const RegVar carsLimit{call, s1}; // s1, role 1
    const RegVar carCursor{call, s0}; // s0
    uint32_t car = carCursor; // what s0 holds (a resume re-enters here)
    uint32_t end = call.reg(s1); // what s1 holds (a resume re-enters here)
    bool resumed = call.from == kDone;
    if (call.from == 0)
    {
        call.open64(0x30, {{s0, 0}, {s1, 0x10}, {ra, 0x20}});
        {
            const uint64_t freewayTrain = call.reg64(a0);
            const uint32_t carsEnd = static_cast<uint32_t>(freewayTrain) + 0x180;
            carCursor.setFull(freewayTrain);
            car = carCursor;
            carsLimit = carsEnd;
            end = carsLimit;
        }
    }
    else if (call.from != kLoop && !resumed)
        return;
    for (;;)
    {
        if (!resumed)
        {
            if (call.callGuest(8, kCarInitAfter, kDone, {argIn64(a0, carCursor.full())}))
                return;
        }
        resumed = false;
        carCursor = car + 0x60;
        car = carCursor;
        const bool more = static_cast<int32_t>(car) < static_cast<int32_t>(end);
        call.leave(v0, more);
        call.leave64(ra, as<FreewayTrainInitAfterFrame>(call.sp())->savedRa);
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
    const RegVar carOffset{call, v1}; // v1, role 1
    const RegVar carIndex{call, a1}; // a1, role 0
    const RegVar poppedCar{call, s0}; // s0, role 1
    switch (call.from)
    {
    case 0:
        call.leave(v0, kCarSize);
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        carOffset.setFull(bozo::mult(call.ctx->hi, call.ctx->lo, carIndex, kCarSize));
        call.leave(a1, call.sp());
        poppedCar = carOffset + call.reg(a0);
        if (call.callGuest(8, kGetPos, kGotPos, {argIn64(a0, poppedCar.full())}))
            return;
        [[fallthrough]];
    case kGotPos:
        if (call.callGuest(8, kFinishExplosion, kFinished, {argIn64(a0, poppedCar.full()), argIn(a1, call.sp()), argIn(a2, 1)}))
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
    const RegVar carIndex{call, s0}; // s0
    uint32_t index = carIndex; // what s0 holds (a resume re-enters here)
    uint32_t hierhead = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t *f = call.ctx->fu;
    bool resumed = call.from == kDone;
    if (call.from == 0)
    {
        call.open64(0x60, {{s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x40}});
        {
            as<FreewayTrainBlowUpCarFrame>(call.sp())->savedF20 = f[20];
            const uint64_t node = call.reg64(a1);
            hierhead = static_cast<uint32_t>(node);
            const uint64_t atArg = call.reg64(a3);
            const uint64_t freewayTrainArg = call.reg64(a0);
            f[20] = f[12];
            carIndex.setFull(0ull);
            index = carIndex;
            call.leave64(s1, freewayTrainArg);
            call.leave64(s2, atArg);
            call.leave64(s3, node);
        }
    }
    else if (call.from != kLoop && !resumed)
        return;
    for (;;)
    {
        if (!resumed)
        {
            call.leave(a1, call.read<uint32_t>(hierhead + 0x14));
            call.move(a0, s1);
            call.move(a3, s0);
            f[12] = f[20];
            call.move(a2, s2);
            carIndex = index + 1;
            index = carIndex;
            if (call.callGuest(8, kCarBlowUp, kDone))
                return;
        }
        resumed = false;
        const bool more = static_cast<int32_t>(index) < 4;
        call.leave(v0, more);
        call.leave(s1, call.reg(s1) + 0x60);
        if (!more)
            break;
        if (call.checkpoint(32, kLoop))
            return;
    }
    f[20] = as<FreewayTrainBlowUpCarFrame>(call.sp())->savedF20;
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
    const RegVar thisTrain{call, s1}; // s1, role 1
    const RegVar carsLimit{call, s1}; // s1, role 2
    const RegVar resetLimit{call, s2}; // s2, role 1
    const RegVar carCursor{call, s0}; // s0
    uint32_t resetEnd = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t car = carCursor; // what s0 holds (a resume re-enters here)
    // Which part runs first: the resets (1, 2 resumed after the call), the update's start (3), its loop (4, 5).
    int part;
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x40, {{s1, 0x10}, {ra, 0x30}, {s2, 0x20}, {s0, 0}});
        const uint32_t restart = sdata->g_restartTrains;
        call.leave(v0, restart);
        thisTrain.setFull(call.reg64(a0));
        if (restart == 0)
        {
            part = 3;
            break;
        }
        sdata->g_restartTrains = 0;
        call.move(s0, s1);
        car = carCursor;
        resetLimit = thisTrain + 0x180;
        resetEnd = resetLimit;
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
            if (call.callGuest(8, kCarInitBefore, kReset, {argIn64(a0, carCursor.full())}))
                return;
        }
        carCursor = car + 0x60;
        car = carCursor;
        const bool more = static_cast<int32_t>(car) < static_cast<int32_t>(resetEnd);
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
        {
            const uint64_t freewayTrainArg = thisTrain.full();
            const uint32_t carsEnd = static_cast<uint32_t>(freewayTrainArg) + 0x180;
            part = 4;
            carCursor.setFull(freewayTrainArg);
            car = carCursor;
            carsLimit = carsEnd;
        }
    }
    for (;;)
    {
        if (part == 4)
        {
            if (call.callGuest(8, kCarUpdate, kUpdated, {argIn64(a0, carCursor.full())}))
                return;
        }
        carCursor = car + 0x60;
        car = carCursor;
        const bool more = static_cast<int32_t>(car) < static_cast<int32_t>(carsLimit);
        call.leave(v0, more);
        call.leave64(ra, as<FreewayTrainUpdateFrame>(call.sp())->savedRa);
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
// void FreewayTrainCar::blowUpCar(_hierhead *, float, _fvector *, int n): starts a car's explosion. A car in state
// 2 (+0x54) is reset to state 0 with its counter +0x58 cleared; a car in state 0 then goes to state 1: the cs record
// (+4) byte +8 and the hier record (+0) byte +0xc set to 1, the velocity +0x30 = -1 * the train's (+0x5c) +0x20, the
// position +0x10 copied from the train's +0x30, and +0x50 = n. Cars in other states are left alone.
// s0 this, s1 n.
TMB_ROUTINE(0x12e8b0, "blowUpCar__15FreewayTrainCarP9_hierheadfP8_fvectori", calls, none)
{
    uint32_t state;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a3 = 7, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfScaleVector = 0x1daf60, kMathfCopyVector = 0x1daf88, kAfterMathfScaleVector = 0x12e918, kAfterMathfCopyVector = 0x12e92c
    };
    const RegVar thisCar{call, s0}; // s0, role 1
    const RegVar carNumber{call, s1}; // s1, role 1
    uint32_t carIndexArgSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t freewayTrainCarSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterMathfScaleVector:
        goto afterMathfScaleVector;
    case kAfterMathfCopyVector:
        goto afterMathfCopyVector;
    default:
        return;
    }
    call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
    {
        const uint64_t freewayTrainCar = call.reg64(a0);
        state = as<FreewayTrainCar>(static_cast<uint32_t>(freewayTrainCar))->state;
        const uint64_t carIndexArg = call.reg64(a3);
        call.leave(v0, 2);
        call.leave(v1, state);
        thisCar.setFull(freewayTrainCar);
        freewayTrainCarSaved = thisCar;
        carNumber.setFull(carIndexArg);
        carIndexArgSaved = carNumber;
    }
    if (wide(state) == 2ull)
    {
        as<FreewayTrainCar>(freewayTrainCarSaved)->state = 0;
        call.leave(v1, 0);
        as<FreewayTrainCar>(freewayTrainCarSaved)->frames = 0;
    }
    call.leave64(ra, as<FreewayTrainCarBlowUpCarFrame>(call.sp())->savedRa);
    if (call.reg64(v1) == 0)
    {
        {
            const uint32_t cs = as<FreewayTrainCar>(freewayTrainCarSaved)->cs;
            as<FreewayTrainCar>(freewayTrainCarSaved)->state = 1u;
            const uint32_t out = freewayTrainCarSaved + 0x30;
            // type: cs HierCsPool
            as<HierCsPool>(cs)->colorR = 1u;
            f[12] = 0xbf800000u;
            const uint32_t hierCsPool = as<FreewayTrainCar>(freewayTrainCarSaved)->hier;
            // type: hierCsPool HierCsPool
            as<HierCsPool>(hierCsPool)->drawMe = 1u;
            const uint32_t node = as<FreewayTrainCar>(freewayTrainCarSaved)->node;
            const uint32_t nodePlus32 = node + 0x20;
            call.leave(at, 0xbf800000u);
            call.leave(v0, hierCsPool);
            call.leave(v1, 1);
            if (call.callGuest(8, kMathfScaleVector, kAfterMathfScaleVector, {argIn(a0, out), argIn(a1, nodePlus32)})) return;
        }
    afterMathfScaleVector:
        {
            const uint32_t hier = as<FreewayTrainCar>(freewayTrainCarSaved)->hier;
            const uint32_t node2 = as<FreewayTrainCar>(freewayTrainCarSaved)->node;
            const uint32_t hierPlus16 = hier + 0x10;
            const uint32_t node2Plus48 = node2 + 0x30;
            if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector, {argIn(a0, hierPlus16), argIn(a1, node2Plus48)})) return;
        }
    afterMathfCopyVector:
        as<FreewayTrainCar>(freewayTrainCarSaved)->carIndex = carIndexArgSaved;
        call.leave64(ra, as<FreewayTrainCarBlowUpCarFrame>(call.sp())->savedRa);
    }
    call.leave64(s1, as<FreewayTrainCarBlowUpCarFrame>(call.sp())->savedS1);
    call.leave64(s0, as<FreewayTrainCarBlowUpCarFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x30);
    return;
}
TMB_RESUMES(0x12e8b0, 0x12e918u, 0x12e92cu);

// void FreewayTrainCar::initAfter(void): sets the car up once the level is loaded. Without a hier record (+0) it
// makes one with csCreate and adds it to the cs list (none made: return). Then: +4 = the train's (+0x5c) +0xcc,
// the hier record's +0 = that record's +0xc, its bytes +0xc and +0xd cleared, the vector +0x10 = (0, 0, 0) and the
// vector +0x20 copied from the train's +0x30 (tail call mathfCopyVector).
// s0 this.
TMB_ROUTINE(0x12e968, "initAfter__15FreewayTrainCar", calls, none)
{
    uint32_t hier;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kCsCreate = 0x1d4e58, kHierCsAddToCsList = 0x1d4eb8, kMathfCopyVector = 0x1daf88, kMathfSetFVector = 0x1dc008, kAfterCsCreate = 0x12e98c, kAfterHierCsAddToCsList = 0x12e99c, kAfterMathfSetFVector = 0x12e9d4
    };
    const RegVar newCs{call, v0}; // v0, role 1
    const RegVar trainNode{call, v1}; // v1, role 4
    const RegVar carCs{call, a1}; // a1, role 4
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x20, {{s0, 0}, {ra, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterCsCreate:
        goto afterCsCreate;
    case kAfterHierCsAddToCsList:
        goto afterHierCsAddToCsList;
    case kAfterMathfSetFVector:
        goto afterMathfSetFVector;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    {
        {
            const uint64_t freewayTrainCar = call.reg64(a0);
            hier = as<FreewayTrainCar>(static_cast<uint32_t>(freewayTrainCar))->hier;
            const uint32_t hierArg = hier;
            const uint64_t carArg = freewayTrainCar;
            self = static_cast<uint32_t>(carArg);
            call.leave(a1, hierArg);
            call.leave64(s0, carArg);
        }
    }
    if (wide(hier) != 0)
    {
        call.leave(v1, as<FreewayTrainCar>(self)->node);
    }
    else
    {
         if (call.callGuest(8, kCsCreate, kAfterCsCreate)) return;
    afterCsCreate:
        as<FreewayTrainCar>(self)->hier = newCs;
        if (newCs.full() == 0)
            goto noHier;
        if (call.callGuest(8, kHierCsAddToCsList, kAfterHierCsAddToCsList, {argIn64(a0, newCs.full())})) return;
    afterHierCsAddToCsList:
        carCs = as<FreewayTrainCar>(self)->hier;
        trainNode = as<FreewayTrainCar>(self)->node;
    }
    // type: a1 HierCsPool
    {
        const uint32_t vector = self + 0x10;
        f[12] = 0;
        const uint32_t cs = call.read<uint32_t>(trainNode + 0xcc);
        f[13] = 0u;
        f[14] = 0u;
        const uint32_t epNode = call.read<uint32_t>(cs + 0xc);
        as<FreewayTrainCar>(self)->cs = cs;
        as<HierCsPool>(carCs)->drawMe = 0;
        as<HierCsPool>(carCs)->epNode = epNode;
        const uint32_t hierCsPool = as<FreewayTrainCar>(self)->hier;
        // type: hierCsPool HierCsPool
        as<HierCsPool>(hierCsPool)->collideMe = 0;
        call.leave(v0, hierCsPool);
        call.leave(v1, epNode);
        if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector, {argIn(a0, vector)})) return;
    }
afterMathfSetFVector:
    {
        const uint32_t node = as<FreewayTrainCar>(self)->node;
        const uint32_t vectorAt = self + 0x20;
        const uint32_t nodePlus48 = node + 0x30;
        call.leave(a0, vectorAt);
        call.leave(a1, nodePlus48);
    }
    finish();
    call.jumpGuest(kMathfCopyVector);
    return;
noHier:
    return finish();
}
TMB_RESUMES(0x12e968, 0x12e98cu, 0x12e99cu, 0x12e9d4u);

// void FreewayTrainCar::finishExplosion(_fvector *at, bool flip): ends a car's explosion at the point `at`: state
// +0x54 = 2, the hier record's (+0) byte +0xc cleared, then the direction (sp+0x10) = the car's +0x10 (negated with
// flip set) feeds a particleCreateFx(at, 0x14, 0, 4, 0) burst, BlowDebris(game, cs record's +0x14, at, sp, dir,
// 1, 0, 0.01, 0.02, 0x168) and two playDestructibleSound(at, 0, 3..22 / 0x41, 700, 2000) calls.
// s2 this, s3 at, s0 flip, s1 the direction, f20 zero.
TMB_ROUTINE(0x12e788, "finishExplosion__15FreewayTrainCarP8_fvectorb", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kBlowDebris = 0x10de38, kPlayDestructibleSound = 0x185f90, kMathfScaleVector = 0x1daf60, kMathfCopyVector = 0x1daf88, kMathfSetFVector = 0x1dc008, kMathfRand = 0x1dc248, kParticleCreateFx = 0x1e6610, kAfterMathfSetFVector = 0x12e7d8, kAfterMathfCopyVector = 0x12e7e8, kAfterMathfScaleVector = 0x12e800, kAfterParticleCreateFx = 0x12e81c, kAfterBlowDebris = 0x12e850, kAfterMathfRand = 0x12e85c, kAfterPlayDestructibleSound1 = 0x12e874, kAfterPlayDestructibleSound2 = 0x12e88c
    };
    const RegVar soundRoll{call, v0}; // v0, role 8
    const RegVar debrisVelocityAt{call, s1}; // s1, role 1
    const RegVar thisCar{call, s2}; // s2, role 1
    const RegVar explodeAt{call, s3}; // s3, role 1
    uint32_t freewayTrainCarSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &zero = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kAfterMathfSetFVector:
        goto afterMathfSetFVector;
    case kAfterMathfCopyVector:
        goto afterMathfCopyVector;
    case kAfterMathfScaleVector:
        goto afterMathfScaleVector;
    case kAfterParticleCreateFx:
        goto afterParticleCreateFx;
    case kAfterBlowDebris:
        goto afterBlowDebris;
    case kAfterMathfRand:
        goto afterMathfRand;
    case kAfterPlayDestructibleSound1:
        goto afterPlayDestructibleSound1;
    case kAfterPlayDestructibleSound2:
        goto afterPlayDestructibleSound2;
    default:
        return;
    }
    call.open64(0x80, {{s3, 0x50}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}, {ra, 0x60}});
    {
        const uint64_t atArg = call.reg64(a1);
        const uint64_t freewayTrainCar = call.reg64(a0);
        const uint64_t vector = call.reg64(sp);
        as<FreewayTrainCarFinishExplosionFrame>(call.sp())->savedF20 = f[20];
        const uint64_t flip = call.reg64(a2);
        zero = 0;
        const uint32_t hierCsPool = as<FreewayTrainCar>(static_cast<uint32_t>(freewayTrainCar))->hier;
        // type: hierCsPool HierCsPool
        as<FreewayTrainCar>(static_cast<uint32_t>(freewayTrainCar))->state = 2u;
        f[12] = 0u;
        as<HierCsPool>(hierCsPool)->drawMe = 0;
        f[13] = 0u;
        f[14] = 0u;
        call.leave(v0, hierCsPool);
        call.leave(v1, 2);
        call.leave64(a0, vector);
        call.leave64(s0, flip);
        thisCar.setFull(freewayTrainCar);
        freewayTrainCarSaved = thisCar;
        explodeAt.setFull(atArg);
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector)) return;
afterMathfSetFVector:
    debrisVelocityAt = call.sp() + offsetof(FreewayTrainCarFinishExplosionFrame, debrisVelocity);
    if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector, {argIn(a1, freewayTrainCarSaved + 0x10), argIn64(a0, debrisVelocityAt.full())})) return;
afterMathfCopyVector:
    call.move(a0, s1);
    if (call.reg64(s0) != 0)
    {
        {
            f[12] = 0xbf800000u;
            const uint64_t source = debrisVelocityAt.full();
            call.leave(at, 0xbf800000u);
            if (call.callGuest(8, kMathfScaleVector, kAfterMathfScaleVector, {argIn64(a1, source)})) return;
        }
    }
afterMathfScaleVector:
    {
        f[12] = 0x40800000u;
        const uint64_t atSaved = explodeAt.full();
        f[13] = zero;
        call.leave(at, 0x40800000);
        if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx, {argIn64(a0, atSaved), argIn(a1, 0x14), argIn(a2, 0)})) return;
    }
afterParticleCreateFx:
    {
        const uint32_t cs = as<FreewayTrainCar>(freewayTrainCarSaved)->cs;
        const uint64_t push = debrisVelocityAt.full();
        f[15] = 0x3ca3d70au; // 0.02f
        f[13] = zero;
        const uint32_t game = sdata->game;
        const uint64_t position = explodeAt.full();
        const uint32_t positionY = as<HierCsPool>(cs)->positionY;
        f[12] = 0x3f800000u;
        f[14] = 0x3c23d70au; // 0.01f
        const uint64_t rotation = call.reg64(sp);
        call.leave(at, 0x3f800000);
        call.leave(v0, cs);
        if (call.callGuest(8, kBlowDebris, kAfterBlowDebris, {argIn(a0, game), argIn(a1, positionY), argIn64(a2, position), argIn64(a3, rotation), argIn64(t0, push), argIn(t1, 0x168)})) return;
    }
afterBlowDebris:
    if (call.callGuest(8, kMathfRand, kAfterMathfRand, {argIn(a0, 0), argIn(a1, 0x14)})) return;
afterMathfRand:
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound1, {argIn64(a0, explodeAt.full()), argIn(a2, soundRoll + 3), argIn(a1, 0), argIn(a3, 0x2bc), argIn(t0, 0x7d0)})) return;
afterPlayDestructibleSound1:
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound2, {argIn64(a0, explodeAt.full()), argIn(a1, 0), argIn(a2, 0x41), argIn(a3, 0x2bc), argIn(t0, 0x7d0)})) return;
afterPlayDestructibleSound2:
    call.leave64(ra, as<FreewayTrainCarFinishExplosionFrame>(call.sp())->savedRa);
    call.leave64(s3, as<FreewayTrainCarFinishExplosionFrame>(call.sp())->savedS3);
    call.leave64(s2, as<FreewayTrainCarFinishExplosionFrame>(call.sp())->savedS2);
    call.leave64(s1, as<FreewayTrainCarFinishExplosionFrame>(call.sp())->savedS1);
    call.leave64(s0, as<FreewayTrainCarFinishExplosionFrame>(call.sp())->savedS0);
    f[20] = as<FreewayTrainCarFinishExplosionFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x80);
    return;
}
TMB_RESUMES(0x12e788, 0x12e7d8u, 0x12e7e8u, 0x12e800u, 0x12e81cu, 0x12e850u, 0x12e85cu, 0x12e874u, 0x12e88cu);
TMB_WAITS(0x12e788);

// void FreewayTrainCar::update(void): moves a train car each frame by its state (+0x54).
// State 0 (riding the train): the offset +0x20 = +0x10 - the train's (+0x5c) +0x30, then +0x20 = the train's +0x30.
// State 1 (blown off): +0x20 += 5 * +0x10 + hier position; hier position += +0x10; +0x18 falls by 0.08 plus
// g_zAccel[+0x50]; +0x30/+0x38 spin by +0x40/+0x44; the hier matrix is rebuilt (mathfRotMatrixPRH at +0x20, times the
// train's +0x40 into sp, times sp into the train's +0x80); a smoke point (sp+0x50) is the hier position raised by
// mathfRandf(-100, 100). At the frame g_explodeWait[+0x50] (counter +0x58): +0x18 += g_zVel[+0x50], +0x10/+0x14
// get mathfRandf(0.1, 1), +0x40 = g_carDestRotates[+0x50], then particleCreateFx2 (0x44 at +0x20), particleCreateFx
// (0x14) and playDestructibleSound(18..34). Else until g_endWait[+0x50] - 20, one frame in 30 (mathfRand(0, 30) ==
// 20) a particleCreateFx of size mathfRandf(1, 2) and a sound; at g_endWait[+0x50] or later finishExplosion(this,
// smoke, 0). In state 1 the counter +0x58 counts up. Other states do nothing.
// s2 this, s0 a vector, s1 +0x10, s3 +0x20, f20-f22 constants.
TMB_ROUTINE(0x12e408, "update__15FreewayTrainCar", calls, none)
{
    uint32_t velocityZ;
    uint32_t c0_08;
    uint32_t velocityZ2;
    uint32_t rotX;
    uint32_t rotZ;
    uint32_t velocityZ3;
    uint32_t explodePosY;
    uint32_t explodePosY2;
    uint32_t velocityZ4;
    uint32_t c0_1;
    uint32_t velocityY;
    uint32_t velocityY2;
    uint32_t g_zAccel2;
    uint32_t indexOffset;
    uint32_t pastEnd;
    uint32_t frames;
    uint32_t g_explodeWait2;
    uint32_t state;
    uint32_t pastEndMinus20;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kFinishExplosion = 0x12e788, kPlayDestructibleSound = 0x185f90, kMathfMulMatrix = 0x1da318, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfScaleVector = 0x1daf60, kMathfCopyVector = 0x1daf88, kMathfRotMatrixPRH = 0x1db370, kMathfRandf = 0x1dc1d0, kMathfRand = 0x1dc248, kParticleCreateFx = 0x1e6610, kParticleCreateFx2 = 0x1e67d0, kAfterMathfSubVector = 0x12e454, kAfterMathfCopyVector1 = 0x12e464, kAfterMathfScaleVector = 0x12e494, kAfterMathfAddVector1 = 0x12e4a8, kAfterMathfAddVector2 = 0x12e4bc, kAfterMathfRotMatrixPRH = 0x12e51c, kAfterMathfMulMatrix1 = 0x12e534, kAfterMathfMulMatrix2 = 0x12e54c, kAfterMathfCopyVector2 = 0x12e560, kAfterMathfRandf1 = 0x12e578, kAfterMathfRandf2 = 0x12e5dc, kAfterMathfRandf3 = 0x12e5f4, kAfterMathfCopyVector3 = 0x12e61c, kAfterParticleCreateFx1 = 0x12e648, kAfterParticleCreateFx2 = 0x12e664, kAfterMathfRand1 = 0x12e670, kAfterPlayDestructibleSound1 = 0x12e688, kAfterMathfRand2 = 0x12e6bc, kAfterMathfRandf4 = 0x12e6e0, kAfterParticleCreateFx3 = 0x12e6f8, kAfterMathfRand3 = 0x12e704, kAfterPlayDestructibleSound2 = 0x12e71c, kAfterFinishExplosion = 0x12e750
    };
    const RegVar soundRoll{call, v0}; // v0, role 21,27
    const RegVar chanceRoll{call, v0}; // v0, role 24
    const RegVar riderOffset{call, s0}; // s0, role 1
    const RegVar stepVec{call, s0}; // s0, role 2
    const RegVar explodePos{call, s0}; // s0, role 3
    const RegVar carVelocity{call, s1}; // s1, role 1
    const RegVar constPage{call, s1}; // s1, role 2
    const RegVar thisCar{call, s2}; // s2, role 1
    const RegVar carOffset{call, s3}; // s3, role 1
    uint32_t freewayTrainCarSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &zero = f[22]; // f22
    switch (call.from)
    {
    case 0:
        break;
    case kAfterMathfSubVector:
        goto afterMathfSubVector;
    case kAfterMathfCopyVector1:
        goto afterMathfCopyVector1;
    case kAfterMathfScaleVector:
        goto afterMathfScaleVector;
    case kAfterMathfAddVector1:
        goto afterMathfAddVector1;
    case kAfterMathfAddVector2:
        goto afterMathfAddVector2;
    case kAfterMathfRotMatrixPRH:
        goto afterMathfRotMatrixPRH;
    case kAfterMathfMulMatrix1:
        goto afterMathfMulMatrix1;
    case kAfterMathfMulMatrix2:
        goto afterMathfMulMatrix2;
    case kAfterMathfCopyVector2:
        goto afterMathfCopyVector2;
    case kAfterMathfRandf1:
        goto afterMathfRandf1;
    case kAfterMathfRandf2:
        goto afterMathfRandf2;
    case kAfterMathfRandf3:
        goto afterMathfRandf3;
    case kAfterMathfCopyVector3:
        goto afterMathfCopyVector3;
    case kAfterParticleCreateFx1:
        goto afterParticleCreateFx1;
    case kAfterParticleCreateFx2:
        goto afterParticleCreateFx2;
    case kAfterMathfRand1:
        goto afterMathfRand1;
    case kAfterPlayDestructibleSound1:
        goto afterPlayDestructibleSound1;
    case kAfterMathfRand2:
        goto afterMathfRand2;
    case kAfterMathfRandf4:
        goto afterMathfRandf4;
    case kAfterParticleCreateFx3:
        goto afterParticleCreateFx3;
    case kAfterMathfRand3:
        goto afterMathfRand3;
    case kAfterPlayDestructibleSound2:
        goto afterPlayDestructibleSound2;
    case kAfterFinishExplosion:
        goto afterFinishExplosion;
    default:
        return;
    }
    call.open64(0xd0, {{s2, 0x80}, {ra, 0xa0}, {s3, 0x90}, {s1, 0x70}, {s0, 0x60}});
    {
        const uint64_t freewayTrainCar = call.reg64(a0);
        as<FreewayTrainCarUpdateFrame>(call.sp())->savedF22 = f[22];
        as<FreewayTrainCarUpdateFrame>(call.sp())->savedF21 = f[21];
        as<FreewayTrainCarUpdateFrame>(call.sp())->savedF20 = f[20];
        state = as<FreewayTrainCar>(static_cast<uint32_t>(freewayTrainCar))->state;
        call.leave(v0, 1);
        call.leave(v1, state);
        thisCar.setFull(freewayTrainCar);
        freewayTrainCarSaved = thisCar;
    }
    if (wide(state) == 0)
    {
        {
            const uint32_t node = as<FreewayTrainCar>(freewayTrainCarSaved)->node;
            const uint32_t freewayTrainCarSavedPlus32 = freewayTrainCarSaved + 0x20;
            const uint32_t freewayTrainCarSavedPlus16 = freewayTrainCarSaved + 0x10;
            const uint32_t nodePlus48 = node + 0x30;
            call.leave(a0, freewayTrainCarSavedPlus16);
            call.leave(a1, nodePlus48);
            call.leave(a2, freewayTrainCarSavedPlus32);
            riderOffset = freewayTrainCarSavedPlus32;
        }
        if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector)) return;
    afterMathfSubVector:
        {
            const uint32_t node2 = as<FreewayTrainCar>(freewayTrainCarSaved)->node;
            const uint64_t destination = riderOffset.full();
            const uint32_t node2Plus48 = node2 + 0x30;
            if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector1, {argIn64(a0, destination), argIn(a1, node2Plus48)})) return;
        }
    afterMathfCopyVector1:
        call.leave64(ra, as<FreewayTrainCarUpdateFrame>(call.sp())->savedRa);
        goto done;
    }
    call.leave64(ra, as<FreewayTrainCarUpdateFrame>(call.sp())->savedRa);
    if (call.reg64(v1) != call.reg64(v0))
        goto done;
    {
        const uint32_t out = call.sp() + offsetof(FreewayTrainCarUpdateFrame, step);
        const uint32_t freewayTrainCarSavedPlus162 = freewayTrainCarSaved + 0x10;
        f[12] = 0x40a00000u;
        const uint32_t freewayTrainCarSavedPlus322 = freewayTrainCarSaved + 0x20;
        call.leave(at, 0x40a00000);
        call.leave(a0, out);
        call.leave(a1, freewayTrainCarSavedPlus162);
        stepVec = out;
        carVelocity = freewayTrainCarSavedPlus162;
        carOffset = freewayTrainCarSavedPlus322;
    }
    if (call.callGuest(8, kMathfScaleVector, kAfterMathfScaleVector)) return;
afterMathfScaleVector:
    {
        const uint32_t hier = as<FreewayTrainCar>(freewayTrainCarSaved)->hier;
        const uint64_t lhs = stepVec.full();
        const uint64_t offsetOut = carOffset.full();
        const uint32_t hierPlus16 = hier + 0x10;
        if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector1, {argIn64(a0, offsetOut), argIn64(a1, lhs), argIn(a2, hierPlus16)})) return;
    }
afterMathfAddVector1:
    {
        const uint32_t hier2 = as<FreewayTrainCar>(freewayTrainCarSaved)->hier;
        const uint64_t rhs = carVelocity.full();
        const uint32_t hier2Plus16 = hier2 + 0x10;
        if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector2, {argIn(a0, hier2Plus16), argIn(a1, hier2Plus16), argIn64(a2, rhs)})) return;
    }
afterMathfAddVector2:
    {
        velocityZ = as<FreewayTrainCar>(freewayTrainCarSaved)->velocityZ;
        c0_08 = 0x3da3d70au; // 0.08f
        // g_zAccel;
        const uint32_t carIndex = as<FreewayTrainCar>(freewayTrainCarSaved)->carIndex;
        const uint32_t freewayTrainCarSavedPlus48 = freewayTrainCarSaved + 0x30;
        velocityZ2 = bozo::fsub(ctx, velocityZ, c0_08);
        rotX = as<FreewayTrainCar>(freewayTrainCarSaved)->rotX;
        const uint32_t indexOffset2 = carIndex << 2;
        rotZ = as<FreewayTrainCar>(freewayTrainCarSaved)->rotZ;
        const uint32_t zAccelAt = indexOffset2 + sym::g_zAccel.address;
        {
            const uint32_t spinX = as<FreewayTrainCar>(freewayTrainCarSaved)->spinX;
            as<FreewayTrainCar>(freewayTrainCarSaved)->velocityZ = velocityZ2;
            const uint32_t spinZ = as<FreewayTrainCar>(freewayTrainCarSaved)->spinZ;
            const uint32_t newRotX = bozo::fadd(ctx, rotX, spinX);
            g_zAccel2 = element<&GameData::g_zAccel>(zAccelAt);
            const uint32_t newRotZ = bozo::fadd(ctx, rotZ, spinZ);
            f[0] = newRotX;
            f[1] = newRotZ;
            f[2] = spinX;
            f[3] = spinZ;
            f[4] = g_zAccel2;
        }
        const uint32_t hier3 = as<FreewayTrainCar>(freewayTrainCarSaved)->hier;
        velocityZ3 = bozo::fadd(ctx, velocityZ2, g_zAccel2);
        f[5] = velocityZ3;
        as<FreewayTrainCar>(freewayTrainCarSaved)->rotX = f[0];
        const uint32_t angles = hier3 + 0x20;
        as<FreewayTrainCar>(freewayTrainCarSaved)->rotZ = f[1];
        as<FreewayTrainCar>(freewayTrainCarSaved)->velocityZ = velocityZ3;
        call.leave(v0, zAccelAt);
        call.leave(v1, sym::g_zAccel.address);
        if (call.callGuest(8, kMathfRotMatrixPRH, kAfterMathfRotMatrixPRH, {argIn(a0, angles), argIn(a1, freewayTrainCarSavedPlus48)})) return;
    }
afterMathfRotMatrixPRH:
    {
        const uint32_t node3 = as<FreewayTrainCar>(freewayTrainCarSaved)->node;
        const uint64_t matrixOut = call.reg64(sp);
        const uint32_t hier4 = as<FreewayTrainCar>(freewayTrainCarSaved)->hier;
        const uint32_t node3Plus64 = node3 + 0x40;
        const uint32_t hier4Plus32 = hier4 + 0x20;
        if (call.callGuest(8, kMathfMulMatrix, kAfterMathfMulMatrix1, {argIn64(a0, matrixOut), argIn(a1, node3Plus64), argIn(a2, hier4Plus32)})) return;
    }
afterMathfMulMatrix1:
    {
        const uint32_t hier5 = as<FreewayTrainCar>(freewayTrainCarSaved)->hier;
        const uint64_t lhs2 = call.reg64(sp);
        const uint32_t node4 = as<FreewayTrainCar>(freewayTrainCarSaved)->node;
        const uint32_t hier5Plus32 = hier5 + 0x20;
        const uint32_t rhs2 = node4 + 0x80;
        if (call.callGuest(8, kMathfMulMatrix, kAfterMathfMulMatrix2, {argIn(a0, hier5Plus32), argIn64(a1, lhs2), argIn(a2, rhs2)})) return;
    }
afterMathfMulMatrix2:
    {
        const uint32_t hier6 = as<FreewayTrainCar>(freewayTrainCarSaved)->hier;
        const uint32_t destination2 = call.sp() + offsetof(FreewayTrainCarUpdateFrame, explodePosition);
        const uint32_t hier6Plus16 = hier6 + 0x10;
        call.leave(a0, destination2);
        call.leave(a1, hier6Plus16);
        explodePos = destination2;
    }
    if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector2)) return;
afterMathfCopyVector2:
    {
        f[12] = 0xc2c80000u;
        f[13] = 0x42c80000u;
        call.leave(at, 0x42c80000);
    }
     if (call.callGuest(8, kMathfRandf, kAfterMathfRandf1)) return;
afterMathfRandf1:
    {
        explodePosY = as<FreewayTrainCarUpdateFrame>(call.sp())->explodePosY;
        const uint32_t carIndex2 = as<FreewayTrainCar>(freewayTrainCarSaved)->carIndex;
        // g_explodeWait;
        explodePosY2 = bozo::fadd(ctx, explodePosY, f[0]);
        f[1] = explodePosY2;
        frames = as<FreewayTrainCar>(freewayTrainCarSaved)->frames;
        indexOffset = carIndex2 << 2;
        const uint32_t explodeWaitAt = indexOffset + sym::g_explodeWait.address;
        g_explodeWait2 = element<&GameData::g_explodeWait>(explodeWaitAt);
        as<FreewayTrainCarUpdateFrame>(call.sp())->explodePosY = explodePosY2;
        call.leave(v0, explodeWaitAt);
        call.leave(v1, indexOffset);
        call.leave(a0, carIndex2);
        call.leave(a1, frames);
        call.leave(a2, g_explodeWait2);
    }
    if (wide(g_explodeWait2) == wide(frames))
    {
        {
            velocityZ4 = as<FreewayTrainCar>(freewayTrainCarSaved)->velocityZ;
            // g_zVel;
            c0_1 = 0x3dcccccdu; // 0.1f
            f[21] = c0_1;
            const uint32_t zVelAt = indexOffset + sym::g_zVel.address;
            {
                const uint32_t g_zVel2 = element<&GameData::g_zVel>(zVelAt);
                const uint32_t randomMin = c0_1;
                const uint32_t newVelocityZ = bozo::fadd(ctx, velocityZ4, g_zVel2);
                as<FreewayTrainCar>(freewayTrainCarSaved)->velocityZ = newVelocityZ;
                f[0] = newVelocityZ;
                f[1] = g_zVel2;
                f[12] = randomMin;
                f[13] = 0x3f800000u;
                f[20] = 0x3f800000u;
                zero = 0u;
            }
            call.leave(at, 0x3f800000);
            call.leave(v0, zVelAt);
        }
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf2)) return;
    afterMathfRandf2:
        {
            const uint32_t velocityX = as<FreewayTrainCar>(freewayTrainCarSaved)->velocityX;
            const uint32_t f12Value2 = f[21];
            const uint32_t f13Value = f[20];
            const uint32_t newVelocityX = bozo::fadd(ctx, velocityX, f[0]);
            as<FreewayTrainCar>(freewayTrainCarSaved)->velocityX = newVelocityX;
            f[1] = newVelocityX;
            f[12] = f12Value2;
            f[13] = f13Value;
        }
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf3)) return;
    afterMathfRandf3:
        {
            velocityY = as<FreewayTrainCar>(freewayTrainCarSaved)->velocityY;
            const uint32_t carIndex3 = as<FreewayTrainCar>(freewayTrainCarSaved)->carIndex;
            // g_carDestRotates;
            velocityY2 = bozo::fadd(ctx, velocityY, f[0]);
            f[1] = velocityY2;
            const uint32_t freewayTrainCarSavedPlus64 = freewayTrainCarSaved + 0x40;
            const uint32_t rotateOffset = carIndex3 << 4;
            const uint32_t source = rotateOffset + sym::g_carDestRotates.address;
            as<FreewayTrainCar>(freewayTrainCarSaved)->velocityY = velocityY2;
            call.leave(v0, sym::g_carDestRotates.address);
            if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector3, {argIn(a0, freewayTrainCarSavedPlus64), argIn(a1, source)})) return;
        }
    afterMathfCopyVector3:
        {
            const uint32_t hier7 = as<FreewayTrainCar>(freewayTrainCarSaved)->hier;
            f[12] = 0x40400000u;
            const uint64_t position = carOffset.full();
            const uint32_t hier7Plus32 = hier7 + 0x20;
            f[13] = zero;
            call.leave(at, 0x40400000);
            if (call.callGuest(8, kParticleCreateFx2, kAfterParticleCreateFx1, {argIn64(a0, position), argIn(a1, hier7Plus32), argIn(a2, 0x44), argIn(a3, 0), argIn(t0, 0), argIn(t1, 0)})) return;
        }
    afterParticleCreateFx1:
        {
            f[12] = 0x40800000u;
            f[13] = zero;
            const uint64_t vectorArg = explodePos.full();
            call.leave(at, 0x40800000);
            if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx2, {argIn64(a0, vectorArg), argIn(a1, 0x14), argIn(a2, 0)})) return;
        }
    afterParticleCreateFx2:
        if (call.callGuest(8, kMathfRand, kAfterMathfRand1, {argIn(a0, 0), argIn(a1, 0x11)})) return;
    afterMathfRand1:
        if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound1, {argIn64(a0, explodePos.full()), argIn(a2, soundRoll + 0x18), argIn(a1, 0), argIn(a3, 0x2bc), argIn(t0, 0x7d0)})) return;
    afterPlayDestructibleSound1:
        call.leave(a1, as<FreewayTrainCar>(freewayTrainCarSaved)->frames);
        goto countFrame;
    }
    {
        // g_endWait;
        const uint32_t endWaitAt = call.reg(v1) + sym::g_endWait.address;
        const uint32_t g_endWait2 = element<&GameData::g_endWait>(endWaitAt);
        const uint32_t g_endWait2Minus20 = g_endWait2 - 0x14;
        pastEndMinus20 = static_cast<int64_t>(wide(g_endWait2Minus20)) < static_cast<int64_t>(call.reg64(a2));
        call.leave(v0, endWaitAt);
        constPage = 0x230000;
    }
    {
        const bool c = wide(pastEndMinus20) == 0;
        call.leave(v1, call.reg(a0) << 2);
        if (c)
            goto checkEnd;
    }
    if (call.callGuest(8, kMathfRand, kAfterMathfRand2, {argIn(a0, 0), argIn(a1, 0x1e)})) return;
afterMathfRand2:
    call.leave(v1, 0x14);
    if (chanceRoll.full() != 0x14ull)
    {
        call.leave(a0, as<FreewayTrainCar>(freewayTrainCarSaved)->carIndex);
    }
    else
    {
        {
            f[12] = 0x3f800000u;
            f[13] = 0x40000000u;
            call.leave(at, 0x40000000);
        }
         if (call.callGuest(8, kMathfRandf, kAfterMathfRandf4)) return;
    afterMathfRandf4:
        f[13] = 0;
        f[12] = f[0];
        if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx3, {argIn64(a0, explodePos.full()), argIn(a1, 0x14), argIn(a2, 0)})) return;
    afterParticleCreateFx3:
        if (call.callGuest(8, kMathfRand, kAfterMathfRand3, {argIn(a0, 0), argIn(a1, 0x11)})) return;
    afterMathfRand3:
        if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound2, {argIn64(a0, explodePos.full()), argIn(a2, soundRoll + 0x18), argIn(a1, 0), argIn(a3, 0x2bc), argIn(t0, 0x7d0)})) return;
    afterPlayDestructibleSound2:
        call.leave(a1, as<FreewayTrainCar>(freewayTrainCarSaved)->frames);
        goto countFrame;
    }
    call.leave(a1, as<FreewayTrainCar>(freewayTrainCarSaved)->frames);
    call.leave(v1, call.reg(a0) << 2);
checkEnd:
    {
        const uint32_t endWaitBase = constPage + 0x5398;
        const uint32_t endWaitAt2 = call.reg(v1) + endWaitBase;
        const uint32_t g_endWait3 = element<&GameData::g_endWait>(endWaitAt2);
        pastEnd = static_cast<int64_t>(wide(g_endWait3)) < static_cast<int64_t>(call.reg64(a1));
        call.leave(v0, endWaitBase);
        call.leave(v1, endWaitAt2);
    }
    {
        const bool c = wide(pastEnd) == 0;
        call.move(a0, s2);
        if (c)
            goto countFrame;
    }
    if (call.callGuest(8, kFinishExplosion, kAfterFinishExplosion, {argIn64(a1, explodePos.full()), argIn(a2, 0)})) return;
afterFinishExplosion:
    call.leave(a1, as<FreewayTrainCar>(freewayTrainCarSaved)->frames);
countFrame:
    {
        const uint32_t frames2 = call.reg(a1) + 1;
        as<FreewayTrainCar>(freewayTrainCarSaved)->frames = frames2;
        const uint64_t savedRa = as<FreewayTrainCarUpdateFrame>(call.sp())->savedRa;
        call.leave(v0, frames2);
        call.leave64(ra, savedRa);
    }
done:
    call.leave64(s3, as<FreewayTrainCarUpdateFrame>(call.sp())->savedS3);
    call.leave64(s2, as<FreewayTrainCarUpdateFrame>(call.sp())->savedS2);
    call.leave64(s1, as<FreewayTrainCarUpdateFrame>(call.sp())->savedS1);
    call.leave64(s0, as<FreewayTrainCarUpdateFrame>(call.sp())->savedS0);
    f[22] = as<FreewayTrainCarUpdateFrame>(call.sp())->savedF22;
    f[21] = as<FreewayTrainCarUpdateFrame>(call.sp())->savedF21;
    f[20] = as<FreewayTrainCarUpdateFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xd0);
    return;
}
TMB_RESUMES(0x12e408, 0x12e454u, 0x12e464u, 0x12e494u, 0x12e4a8u, 0x12e4bcu, 0x12e51cu, 0x12e534u, 0x12e54cu, 0x12e560u, 0x12e578u, 0x12e5dcu, 0x12e5f4u, 0x12e61cu, 0x12e648u, 0x12e664u, 0x12e670u, 0x12e688u, 0x12e6bcu, 0x12e6e0u, 0x12e6f8u, 0x12e704u, 0x12e71cu, 0x12e750u);
TMB_WAITS(0x12e408);
