// TMB decompilation: elevator. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "smalldata.h"
using tmb::decomp::sdata;
using tmb::decomp::RegVar;
using tmb::decomp::argIn64;
using tmb::decomp::argIn;
#include "tmb/decomp/routine.h"
#include "records/GameConst.h"
#include "records/TdResult.h"
#include "records/HdResult.h"
#include "frames/elevator.h"
#include "records/FVector.h"
#include "records/Elevator.h"
#include "records/AnimHandle.h"
#include "records/Vehicle.h"
#include "records/TheGame.h"
#include "tmb/decomp/lifted.h"
#include "bozo/recomp.h"

#include <bit>
#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::records::GameConst;
using tmb::decomp::fieldAt;
using tmb::decomp::records::TdResult;
using tmb::decomp::records::HdResult;
using namespace tmb::decomp::frames;
using tmb::decomp::element;
using tmb::decomp::records::FVector;
using tmb::decomp::records::Elevator;
using tmb::decomp::records::AnimHandle;
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::Vehicle;
using tmb::decomp::records::TheGame;

// void Elevator::ElevatorClearHits(void): clears the four words at +0x4c down to +0x40 (a0 walks them, v0 counts 3
// down to -1).
TMB_ROUTINE(0x128d70, "ElevatorClearHits__8Elevator", calls, none)
{
    const uint32_t elevator = call.arg(0);
    enum
    {
        v0 = 2, a0 = 4
    };
    constexpr uint32_t kNext = 0x128d78;
    const RegVar hitSlot{call, a0}; // a0, role 1
    const RegVar hitsLeft{call, v0}; // v0, role 2
    if (call.from == 0)
    {
        // type: a0 Elevator
        hitSlot = elevator + 0x4c;
        call.leave(v0, 3);
    }
    else if (call.from != kNext)
        return;
    for (;;)
    {
        call.write<uint32_t>(hitSlot, 0);
        hitsLeft = call.reg(v0) - 1;
        call.leave(a0, hitSlot - 4);
        if (static_cast<int64_t>(hitsLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kNext))
            return;
    }
}
TMB_RESUMES(0x128d70, 0x128d78u);

// void Elevator::ElevatorCollisionHit(_hdResult *hit, Vehicle *vehicle): the hit's halfword +0x2e less a base that
// depends on the game's mode (game + 0x1b3db0: 0x12c0 in mode 7, 0x12c7 in mode 10, else 0x12c9) is left in a1; then,
// unless the mode is 5, a tail jump to ElevatorOverload(this, that index).
TMB_ROUTINE(0x1292f0, "ElevatorCollisionHit__8ElevatorP9_hdResultP7Vehicle", calls, none)
{
    uint32_t level;
    const uint32_t hdResult = call.arg(1);
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    constexpr uint32_t kOverload = 0x129358, kModeOffset = 0x1b3db0;
    const uint32_t hit = hdResult;
    const uint32_t game = sdata->game;
    call.leave(a2, game);
    call.move(a3, a0);
    const uint32_t mode = fieldAt<&TheGame::level>(game + 0x1b3db0);
    const uint32_t id = as<HdResult>(hit)->surface;
    uint32_t base = 0x12c9;
    if (mode == 7)
        base = 0x12c0;
    else if (mode == 10)
        base = 0x12c7;
    call.leave(a1, id - base);
    call.leave(v0, game + 0x1b0000);
    level = fieldAt<&TheGame::level>(game + 0x1b3db0);
    call.leave(v1, level);
    call.leave(a0, 5);
    if (level == 5)
        return;
    call.jumpGuest(kOverload, {argIn64(a0, call.reg64(a3))});
}
TMB_WAITS(0x1292f0);

// void Elevator::ElevatorSuckCar(int slot): the vehicle in the slot (+0x40 + slot * 4), if any, eased toward the
// slot's point (+slot * 16, x and y) by smoothEasyIn(vehicle's +0x1d0 / +0x1d4, point, the floats at 0x4f7cf8 and
// 0x4f7cfc), and its +0x2c4 cleared; in modes other than 5 and 17 (game + 0x1b3db0) only while its byte +0x58b is
// clear. s1 the slot's address, s0 the point; f21/f20 keep the two constants (saved in the frame).
TMB_ROUTINE(0x1294a0, "ElevatorSuckCar__8Elevatori", calls, none)
{
    uint32_t rate;
    uint32_t limit;
    uint32_t padDriveByte3;
    uint32_t cars;
    uint32_t cars2;
    uint32_t level;
    uint32_t vehicle;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kSmoothEasyIn = 0x1ee1c8, kEasedX = 0x129524, kEasedY = 0x129540
    };
    constexpr uint32_t kRate = 0x3e19999a /* 0.15f */, kLimit = 0x3c23d70a /* 0.01f */;
    const RegVar gameBase{call, v0}; // v0, role 1
    const RegVar suckedCar{call, a2}; // a2, role 1
    const RegVar elevatorAt{call, a3}; // a3, role 1
    const RegVar pointSlotOffset{call, s0}; // s0, role 1
    const RegVar pointAt{call, s0}; // s0, role 2
    const RegVar carSlot{call, s1}; // s1, role 1
    uint32_t carSlotAtSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t point = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t *f = call.ctx->fu;
    uint32_t &easedX = f[0]; // f0, role 1
    uint32_t &easedY = f[0]; // f0, role 2
    const auto finish = [&] {
        call.close64(0, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
        f[21] = as<ElevatorElevatorSuckCarFrame>(call.sp())->savedF21;
        f[20] = as<ElevatorElevatorSuckCarFrame>(call.sp())->savedF20;
        call.leave(29, call.sp() + 0x40);
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x40, {{s1, 0x10}, {ra, 0x20}, {s0, 0}});
        as<ElevatorElevatorSuckCarFrame>(call.sp())->savedF21 = f[21];
        as<ElevatorElevatorSuckCarFrame>(call.sp())->savedF20 = f[20];
        elevatorAt.setFull(call.reg64(a0));
        const uint32_t slot = call.arg(1);
        {
            const uint32_t carOffset = slot << 2;
            const uint32_t carsBase = elevatorAt + 0x40;
            const uint32_t carSlotAt = carsBase + carOffset;
            vehicle = element<&Elevator::cars>(carSlotAt);
            // type: vehicle Vehicle
            const uint32_t game = sdata->game;
            gameBase = game;
            call.leave(v1, carOffset);
            suckedCar = vehicle;
            carSlot = carSlotAt;
            carSlotAtSaved = carSlot;
        }
        if (wide(vehicle) == 0)
            return finish();
        {
            const uint32_t gameHigh = gameBase + 0x1b0000u;
            level = fieldAt<&TheGame::level>(gameHigh + 0x3db0);
            call.leave(v1, level);
            call.leave(a0, 5);
        }
        const uint32_t mode = level;
        call.leave(v0, 0x11);
        if (mode != 5)
        {
            pointSlotOffset = slot << 4;
            point = pointSlotOffset;
            if (mode != 0x11)
            {
                padDriveByte3 = as<Vehicle>(suckedCar)->padDriveByte3;
                call.leave(v0, padDriveByte3);
                if (wide(padDriveByte3) != 0)
                    return finish();
            }
        }
        {
            const uint32_t pointOffset = slot << 4;
            rate = kRate;
            f[21] = rate;
            const uint32_t fVector = elevatorAt + pointOffset;
            limit = kLimit;
            f[20] = limit;
            f[12] = as<Vehicle>(suckedCar)->positionWord;
            f[14] = rate;
            f[13] = std::bit_cast<uint32_t>(as<FVector>(fVector)->x);
            f[15] = limit;
            pointAt = fVector;
            point = pointAt;
        }
        if (call.callGuest(8, kSmoothEasyIn, kEasedX))
            return;
    }
        [[fallthrough]];
    case kEasedX:
        cars = element<&Elevator::cars>(carSlotAtSaved);
        call.leave(v0, cars);
        // type: v0 Vehicle
        f[14] = f[21];
        f[15] = f[20];
        as<Vehicle>(cars)->positionWord = easedX;
        f[12] = as<Vehicle>(cars)->positionWord4;
        f[13] = std::bit_cast<uint32_t>(as<FVector>(point)->y);
        if (call.callGuest(8, kSmoothEasyIn, kEasedY))
            return;
        [[fallthrough]];
    case kEasedY:
        cars2 = element<&Elevator::cars>(carSlotAtSaved);
        call.leave(v0, cars2);
        // type: v0 Vehicle
        as<Vehicle>(cars2)->positionWord4 = easedY;
        as<Vehicle>(cars2)->speed = 0;
        return finish();
    default:
        return;
    }
}
TMB_RESUMES(0x1294a0, 0x129524u, 0x129540u);

// void Elevator::ElevatorTriggerHit(_tdResult *hit, Vehicle *vehicle): the trigger's slot (the hit's halfword +0x4
// less 0x12c0 in mode 7, 0x12c7 in mode 10, else 0x12c9; the mode at game + 0x1b3db0) takes the vehicle when empty;
// held by another one, ElevatorOverload(this, slot) unless the mode is 5. Then the slot's state (+0x1d0 + slot * 4):
// 0 becomes 1 with the slot's timer (+0x1e0 + slot * 4) at 15; at 3 the timer becomes 60 in mode 7, else 0. s1 this,
// s0 = s2 = slot * 4.
TMB_ROUTINE(0x1291d8, "ElevatorTriggerHit__8ElevatorP9_tdResultP7Vehicle", calls, none)
{
    uint32_t level2;
    uint32_t level3;
    uint32_t level;
    uint32_t stateAt;
    uint32_t states;
    uint32_t carSlotAt;
    uint32_t carInSlot;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kOverload = 0x129358, kOverloaded = 0x129270
    };
    constexpr uint32_t kModeOffset = 0x1b3db0;
    const RegVar slotAt{call, v0}; // v0, role 8
    const RegVar elevatorArg{call, a0}; // a0, role 0
    const RegVar carArg{call, a2}; // a2, role 0
    const RegVar carSlotOffset{call, s0}; // s0, role 1
    const RegVar thisElevator{call, s1}; // s1, role 1
    const RegVar wordSlotOffset{call, s2}; // s2, role 1
    uint32_t slotWordOffset = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t slotOffsetSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t elevator = call.reg(s1); // what s1 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    if (call.from == 0)
    {
        call.open64(0x40, {{s1, 0x10}, {ra, 0x30}, {s2, 0x20}, {s0, 0}});
        const uint32_t game = sdata->game;
        {
            level = fieldAt<&TheGame::level>(game + 0x1b3db0);
            const uint64_t elevator2 = elevatorArg.full();
            elevator = static_cast<uint32_t>(elevator2);
            // type: elevator2 Elevator
            call.leave(v1, level);
            call.leave(a3, game);
            thisElevator.setFull(elevator2);
        }
        const uint32_t mode = level;
        const uint32_t id = as<TdResult>(call.arg(1))->id;
        call.leave(v0, id);
        uint32_t base = 0x12c9;
        if (mode == 7)
            base = 0x12c0;
        else if (mode == 10)
            base = 0x12c7;
        {
            const uint32_t idMinusBase = id - base;
            const uint32_t slotOffset = idMinusBase << 2;
            carSlotAt = elevator + 0x40 + slotOffset;
            carInSlot = call.read<uint32_t>(carSlotAt);
            call.leave(v0, carSlotAt);
            call.leave(v1, carInSlot);
            call.leave(a1, idMinusBase);
            carSlotOffset = slotOffset;
            slotOffsetSaved = carSlotOffset;
            wordSlotOffset = slotOffset;
            slotWordOffset = wordSlotOffset;
        }
        if (wide(carInSlot) == 0)
            call.write<uint32_t>(carSlotAt, call.arg(2));
        else
        {
            const bool same = wide(carInSlot) == carArg.full();
            call.leave(v0, 0x1b0000);
            if (!same)
            {
                call.leave(a0, 5);
                level2 = fieldAt<&TheGame::level>(game + 0x1b3db0);
                call.leave(v1, level2);
                const bool five = level2 == 5;
                call.leave(v0, elevator + 0x1d0);
                if (!five)
                {
                    if (call.callGuest(8, kOverload, kOverloaded, {argIn64(a0, thisElevator.full())}))
                        return;
                }
            }
        }
    }
    else if (call.from != kOverloaded)
        return;
    const uint32_t self = elevator;
    {
        // type: self Elevator
        const uint32_t statesAt = self + offsetof(Elevator, states[0]);
        // type: statesAt Elevator 0x1d0
        stateAt = statesAt + slotWordOffset;
        states = element<&Elevator::states>(stateAt);
        call.leave(v0, 3);
        call.leave(v1, states);
        call.leave(a1, stateAt);
    }
    if (wide(states) == 0)
    {
        {
            const uint32_t timerBase = self + slotOffsetSaved;
            call.write<uint32_t>(timerBase + 0x1e0, 15u);
            element<&Elevator::states>(stateAt) = 1u;
            call.leave(v0, timerBase);
            call.leave(v1, 15);
            call.leave(a0, 1);
        }
        return finish();
    }
    if (call.reg64(v1) != 3)
        return finish();
    const uint32_t game = sdata->game;
    call.leave(a0, 0x1b0000);
    call.leave(a1, 7);
    level3 = fieldAt<&TheGame::level>(game + 0x1b3db0);
    call.leave(v1, level3);
    const bool seven = level3 == 7;
    slotAt = self + slotOffsetSaved;
    if (!seven)
        call.write<uint32_t>(slotAt + 0x1e0, 0);
    else
    {
        {
            const uint32_t timerBase2 = self + slotOffsetSaved;
            call.write<uint32_t>(timerBase2 + 0x1e0, 0x3cu);
            call.leave(v0, 0x3c);
            call.leave(v1, timerBase2);
        }
    }
    finish();
}
TMB_RESUMES(0x1291d8, 0x129270u);
TMB_WAITS(0x1291d8);
// void Elevator::Init(void): sets up the four elevators (i = 0..3; stride 12 for the animation handles from +0x50, 4
// for the words +0x1d0 (state), +0x1e0 (timer), +0x40, 16 for the points from +0) by the game's level (+0x1b3db0).
// Level 7: animations 0x13ed (frames 2i+1, 2i+2 at +0x50/+0x80) and 0x13ee (+0x110/+0x140), points (574, -96, 0),
// (574, 95, 0), (-545, -96, 0), (-545, 95, 0) at +0..+0x30. Levels 5 and 17: animations 0x13f1/0x13f2, points
// (-386.939, -830.908, -4.631) and (393.969, -730.656, -6.131). Level 10: animations 0x13f0 and the point (0, 0, 0).
// Every elevator also has +0xb0, +0xe0, +0x170, +0x1a0 cleared. Then the tail call initElevatorSound (+0x1f0).
// f20..f24 saved at sp+0xb0..sp+0xd0; sp+0 counts down, sp+8/sp+0xc walk +0x1a0/+0x170.
TMB_ROUTINE(0x128a78, "Init__8Elevator", calls, none)
{
    uint32_t level;
    uint32_t elevatorsLeft2;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kInitElevatorSound = 0x17ddb8, kAnimationGetHandle = 0x1bdc20, kMathfSetFVector = 0x1dc008, kAfterAnimationGetHandle1 = 0x128b88, kAfterAnimationGetHandle2 = 0x128b9c, kAfterAnimationGetHandle3 = 0x128bb0, kAfterAnimationGetHandle4 = 0x128bc4, kAfterMathfSetFVector1 = 0x128bd8, kAfterMathfSetFVector2 = 0x128bec, kAfterMathfSetFVector3 = 0x128c00, kAfterAnimationGetHandle5 = 0x128c24, kAfterAnimationGetHandle6 = 0x128c38, kAfterMathfSetFVector4 = 0x128c4c, kAfterAnimationGetHandle7 = 0x128c64, kAfterAnimationGetHandle8 = 0x128c78, kAfterAnimationGetHandle9 = 0x128c8c, kAfterAnimationGetHandle10 = 0x128ca0, kAfterMathfSetFVector5 = 0x128cb4, kAfterMathfSetFVector6 = 0x128cc8, kNextElevator = 0x128b18
    };
    const RegVar earlyLevel{call, v0}; // v0, role 2
    const RegVar levelId{call, v1}; // v1, role 1
    const RegVar elevatorArg{call, a0}; // a0, role 0
    const RegVar thisElevator{call, s1}; // s1, role 1
    const RegVar handleE0Slot{call, fp}; // fp
    const RegVar liftHandleSlot{call, s0}; // s0
    const RegVar secondFrameIndex{call, s2}; // s2
    const RegVar firstFrameIndex{call, s3}; // s3
    const RegVar carSlot{call, s4}; // s4
    const RegVar timerSlot{call, s5}; // s5
    const RegVar stateSlot{call, s6}; // s6
    const RegVar handleB0Slot{call, s7}; // s7
    uint32_t liftHandleCursor = liftHandleSlot; // what s0 holds (a resume re-enters here)
    uint32_t secondFrame = secondFrameIndex; // what s2 holds (a resume re-enters here)
    uint32_t firstFrame = firstFrameIndex; // what s3 holds (a resume re-enters here)
    uint32_t carSlotCursor = carSlot; // what s4 holds (a resume re-enters here)
    uint32_t timerCursor = timerSlot; // what s5 holds (a resume re-enters here)
    uint32_t stateCursor = stateSlot; // what s6 holds (a resume re-enters here)
    uint32_t handleB0Cursor = handleB0Slot; // what s7 holds (a resume re-enters here)
    uint32_t handleE0Cursor = handleE0Slot; // what fp holds (a resume re-enters here)
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &pointX = f[12]; // f12
    uint32_t &pointY = f[13]; // f13
    uint32_t &pointZ = f[14]; // f14
    uint32_t &zero = f[20]; // f20
    uint32_t &pointXNeg = f[21]; // f21
    uint32_t &pointYPos = f[22]; // f22
    uint32_t &pointYNeg = f[23]; // f23
    uint32_t &pointXPos = f[24]; // f24
    switch (call.from)
    {
    case 0:
        break;
    case kNextElevator:
        goto nextElevator;
    case kAfterAnimationGetHandle1:
        goto afterAnimationGetHandle1;
    case kAfterAnimationGetHandle2:
        goto afterAnimationGetHandle2;
    case kAfterAnimationGetHandle3:
        goto afterAnimationGetHandle3;
    case kAfterAnimationGetHandle4:
        goto afterAnimationGetHandle4;
    case kAfterMathfSetFVector1:
        goto afterMathfSetFVector1;
    case kAfterMathfSetFVector2:
        goto afterMathfSetFVector2;
    case kAfterMathfSetFVector3:
        goto afterMathfSetFVector3;
    case kAfterAnimationGetHandle5:
        goto afterAnimationGetHandle5;
    case kAfterAnimationGetHandle6:
        goto afterAnimationGetHandle6;
    case kAfterMathfSetFVector4:
        goto afterMathfSetFVector4;
    case kAfterAnimationGetHandle7:
        goto afterAnimationGetHandle7;
    case kAfterAnimationGetHandle8:
        goto afterAnimationGetHandle8;
    case kAfterAnimationGetHandle9:
        goto afterAnimationGetHandle9;
    case kAfterAnimationGetHandle10:
        goto afterAnimationGetHandle10;
    case kAfterMathfSetFVector5:
        goto afterMathfSetFVector5;
    case kAfterMathfSetFVector6:
        goto afterMathfSetFVector6;
    default:
        return;
    }
    call.open64(0xe0, {{s1, 0x20}, {fp, 0x90}, {s7, 0x80}, {s6, 0x70}, {s5, 0x60}, {s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {s0, 0x10}, {ra, 0xa0}});
    {
        const uint64_t selfWide = elevatorArg.full();
        as<ElevatorInitFrame>(call.sp())->savedF24 = f[24];
        const uint32_t soundRecord = static_cast<uint32_t>(selfWide) + 0x1f0;
        as<ElevatorInitFrame>(call.sp())->savedF23 = f[23];
        as<ElevatorInitFrame>(call.sp())->soundRecord = soundRecord;
        const uint32_t clearCursor1a02 = static_cast<uint32_t>(selfWide) + 0x1a0;
        as<ElevatorInitFrame>(call.sp())->savedF22 = f[22];
        as<ElevatorInitFrame>(call.sp())->clearCursor1a0 = clearCursor1a02;
        const uint32_t clearCursor1703 = static_cast<uint32_t>(selfWide) + 0x170;
        as<ElevatorInitFrame>(call.sp())->savedF21 = f[21];
        as<ElevatorInitFrame>(call.sp())->clearCursor170 = clearCursor1703;
        as<ElevatorInitFrame>(call.sp())->savedF20 = f[20];
        const uint32_t handleE0At = static_cast<uint32_t>(selfWide) + 0xe0;
        const uint32_t handleB0At = static_cast<uint32_t>(selfWide) + 0xb0;
        const uint32_t stateAt = static_cast<uint32_t>(selfWide) + 0x1d0;
        const uint32_t timerAt = static_cast<uint32_t>(selfWide) + 0x1e0;
        const uint32_t carSlotAt = static_cast<uint32_t>(selfWide) + 0x40;
        const uint32_t liftHandleAt = static_cast<uint32_t>(selfWide) + 0x50;
        pointXPos = 0x440f8000u; // 574.0f
        pointYNeg = 0xc2c00000u;
        zero = 0;
        pointYPos = 0x42be0000u;
        pointXNeg = 0xc4084000u; // -545.0f
        as<ElevatorInitFrame>(call.sp())->elevatorsLeft = 3u;
        call.leave(at, 0x42be0000);
        liftHandleSlot = liftHandleAt;
        liftHandleCursor = liftHandleSlot;
        thisElevator.setFull(selfWide);
        self = thisElevator;
        secondFrameIndex = 2;
        secondFrame = secondFrameIndex;
        firstFrameIndex = 1;
        firstFrame = firstFrameIndex;
        carSlot = carSlotAt;
        carSlotCursor = carSlot;
        timerSlot = timerAt;
        timerCursor = timerSlot;
        stateSlot = stateAt;
        stateCursor = stateSlot;
        handleB0Slot = handleB0At;
        handleB0Cursor = handleB0Slot;
        handleE0Slot = handleE0At;
        handleE0Cursor = handleE0Slot;
    }
nextElevator:
    {
        const uint32_t game = sdata->game;
        element<&Elevator::timers>(timerCursor) = 0;
        const uint32_t gameHigh = game + 0x1b0000u;
        element<&Elevator::cars>(carSlotCursor) = 0;
        level = fieldAt<&TheGame::level>(gameHigh + 0x3db0);
        element<&Elevator::states>(stateCursor) = 0;
        call.leave(v0, gameHigh);
        levelId = level;
        call.leave(a0, 7);
    }
    if (wide(level) != 7ull)
    {
        earlyLevel = static_cast<int64_t>(wide(level)) < 8;
        {
            const bool c = earlyLevel.full() == 0;
            call.leave(v0, 5);
            if (!c)
            {
                call.move(a0, s0);
                if (wide(level) == 5ull)
                    goto level5;
                as<AnimHandle>(handleB0Cursor)->charInstance = 0;
                goto next;
            }
        }
        {
            const bool c = levelId.full() == 0xaull;
            call.leave(v0, 0x11);
            if (c)
                goto level10;
        }
        call.move(a0, s0);
        if (levelId.full() == call.reg64(v0))
            goto level5;
        as<AnimHandle>(handleB0Cursor)->charInstance = 0;
        goto next;
    }
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle1, {argIn64(a0, liftHandleSlot.full()), argIn(a1, 0x13ed), argIn(a2, 0), argIn64(a3, firstFrameIndex.full())})) return;
afterAnimationGetHandle1:
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle2, {argIn(a0, liftHandleCursor + 0x30), argIn(a1, 0x13ed), argIn(a2, 0), argIn64(a3, secondFrameIndex.full())})) return;
afterAnimationGetHandle2:
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle3, {argIn(a0, liftHandleCursor + 0xc0), argIn(a1, 0x13ee), argIn(a2, 0), argIn64(a3, firstFrameIndex.full())})) return;
afterAnimationGetHandle3:
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle4, {argIn(a0, liftHandleCursor + 0xf0), argIn(a1, 0x13ee), argIn(a2, 0), argIn64(a3, secondFrameIndex.full())})) return;
afterAnimationGetHandle4:
    call.move(a0, s1);
    pointX = pointXPos;
    pointY = pointYNeg;
    pointZ = zero;
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector1)) return;
afterMathfSetFVector1:
    call.leave(a0, self + 0x10);
    pointX = pointXPos;
    pointY = pointYPos;
    pointZ = zero;
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector2)) return;
afterMathfSetFVector2:
    call.leave(a0, self + 0x20);
    pointX = pointXNeg;
    pointY = pointYNeg;
    pointZ = zero;
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector3)) return;
afterMathfSetFVector3:
    call.leave(a0, self + 0x30);
    pointX = pointXNeg;
    pointY = pointYPos;
    goto lastPoint;
level10:
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle5, {argIn64(a0, liftHandleSlot.full()), argIn(a1, 0x13f0), argIn(a2, 0), argIn64(a3, firstFrameIndex.full())})) return;
afterAnimationGetHandle5:
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle6, {argIn(a0, liftHandleCursor + 0x30), argIn(a1, 0x13f0), argIn(a2, 0), argIn64(a3, secondFrameIndex.full())})) return;
afterAnimationGetHandle6:
    call.move(a0, s1);
    pointX = zero;
    pointY = zero;
lastPoint:
    pointZ = zero;
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector4)) return;
afterMathfSetFVector4:
    as<AnimHandle>(handleB0Cursor)->charInstance = 0;
    goto next;
level5:
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle7, {argIn(a1, 0x13f1), argIn(a2, 0), argIn64(a3, firstFrameIndex.full())})) return;
afterAnimationGetHandle7:
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle8, {argIn(a0, liftHandleCursor + 0x30), argIn(a1, 0x13f1), argIn(a2, 0), argIn64(a3, secondFrameIndex.full())})) return;
afterAnimationGetHandle8:
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle9, {argIn(a0, liftHandleCursor + 0xc0), argIn(a1, 0x13f2), argIn(a2, 0), argIn64(a3, firstFrameIndex.full())})) return;
afterAnimationGetHandle9:
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle10, {argIn(a0, liftHandleCursor + 0xf0), argIn(a1, 0x13f2), argIn(a2, 0), argIn64(a3, secondFrameIndex.full())})) return;
afterAnimationGetHandle10:
    pointX = 0xc3c17831u; // -386.939f
    pointY = 0xc44fba1du; // -830.908f
    pointZ = 0xc0943127u; // -4.631f
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector5, {argIn64(a0, thisElevator.full())})) return;
afterMathfSetFVector5:
    pointX = 0x43c4fc08u; // 393.969f
    pointY = 0xc436a9fcu; // -730.656f
    pointZ = 0xc0c43127u; // -6.131f
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector6, {argIn(a0, self + 0x10)})) return;
afterMathfSetFVector6:
    as<AnimHandle>(handleB0Cursor)->charInstance = 0;
next:
    {
        const uint32_t nextLiftHandle = liftHandleCursor + 0xc;
        as<AnimHandle>(handleE0Cursor)->charInstance = 0;
        const uint32_t nextHandleB0 = handleB0Cursor + 0xc;
        const uint32_t nextHandleE0 = handleE0Cursor + 0xc;
        const uint32_t nextState = stateCursor + 4;
        const uint32_t clearCursor170 = as<ElevatorInitFrame>(call.sp())->clearCursor170;
        const uint32_t nextTimer = timerCursor + 4;
        const uint32_t nextCarSlot = carSlotCursor + 4;
        const uint32_t nextS2 = secondFrame + 2;
        as<AnimHandle>(clearCursor170)->charInstance = 0;
        const uint32_t nextS3 = firstFrame + 2;
        const uint32_t animHandle = as<ElevatorInitFrame>(call.sp())->clearCursor1a0;
        // type: animHandle AnimHandle
        as<AnimHandle>(animHandle)->charInstance = 0;
        const uint32_t clearCursor1702 = as<ElevatorInitFrame>(call.sp())->clearCursor170;
        const uint32_t clearCursor1704 = clearCursor1702 + 0xc;
        as<ElevatorInitFrame>(call.sp())->clearCursor170 = clearCursor1704;
        const uint32_t clearCursor1a0 = as<ElevatorInitFrame>(call.sp())->clearCursor1a0;
        const uint32_t clearCursor1a03 = clearCursor1a0 + 0xc;
        as<ElevatorInitFrame>(call.sp())->clearCursor1a0 = clearCursor1a03;
        const uint32_t elevatorsLeft = as<ElevatorInitFrame>(call.sp())->elevatorsLeft;
        elevatorsLeft2 = elevatorsLeft - 0x1;
        as<ElevatorInitFrame>(call.sp())->elevatorsLeft = elevatorsLeft2;
        call.leave(v0, elevatorsLeft2);
        liftHandleSlot = nextLiftHandle;
        liftHandleCursor = liftHandleSlot;
        secondFrameIndex = nextS2;
        secondFrame = secondFrameIndex;
        firstFrameIndex = nextS3;
        firstFrame = firstFrameIndex;
        carSlot = nextCarSlot;
        carSlotCursor = carSlot;
        timerSlot = nextTimer;
        timerCursor = timerSlot;
        stateSlot = nextState;
        stateCursor = stateSlot;
        handleB0Slot = nextHandleB0;
        handleB0Cursor = handleB0Slot;
        handleE0Slot = nextHandleE0;
        handleE0Cursor = handleE0Slot;
    }
    if (static_cast<int64_t>(wide(elevatorsLeft2)) >= 0)
    {
        if (call.checkpoint(32, kNextElevator)) return;
        goto nextElevator;
    }
    call.leave(a0, as<ElevatorInitFrame>(call.sp())->soundRecord);
    call.leave64(ra, as<ElevatorInitFrame>(call.sp())->savedRa);
    handleE0Slot.setFull(as<ElevatorInitFrame>(call.sp())->savedFp);
    handleB0Slot.setFull(as<ElevatorInitFrame>(call.sp())->savedS7);
    stateSlot.setFull(as<ElevatorInitFrame>(call.sp())->savedS6);
    timerSlot.setFull(as<ElevatorInitFrame>(call.sp())->savedS5);
    carSlot.setFull(as<ElevatorInitFrame>(call.sp())->savedS4);
    firstFrameIndex.setFull(as<ElevatorInitFrame>(call.sp())->savedS3);
    secondFrameIndex.setFull(as<ElevatorInitFrame>(call.sp())->savedS2);
    call.leave64(s1, as<ElevatorInitFrame>(call.sp())->savedS1);
    liftHandleSlot.setFull(as<ElevatorInitFrame>(call.sp())->savedS0);
    f[24] = as<ElevatorInitFrame>(call.sp())->savedF24;
    f[23] = as<ElevatorInitFrame>(call.sp())->savedF23;
    f[22] = as<ElevatorInitFrame>(call.sp())->savedF22;
    f[21] = as<ElevatorInitFrame>(call.sp())->savedF21;
    f[20] = as<ElevatorInitFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xe0);
    call.jumpGuest(kInitElevatorSound);
    return;
}
TMB_RESUMES(0x128a78, 0x128b18u, 0x128b88u, 0x128b9cu, 0x128bb0u, 0x128bc4u, 0x128bd8u, 0x128becu, 0x128c00u, 0x128c24u, 0x128c38u, 0x128c4cu, 0x128c64u, 0x128c78u, 0x128c8cu, 0x128ca0u, 0x128cb4u, 0x128cc8u);

// void Elevator::ElevatorCheck(void): steps each elevator i (0..3) by its state +0x1d0 + 4i (table 0x4e5090). 1: when
// called (+0x40) the timer +0x1e0 counts down (timerGetFieldsLastFrame); at 0 both lifts start (+0x50, +0x110), state
// 2 and the rising sound plays (startElevatorSound(+0x1f0, i, 0) in levels 5 and 17); not called: state 0. 2: when
// the lift stops the timer is 60, state 3 and the stopped sound plays; in levels 5 and 17, while the lift is below
// 0.57 done (animationGetCurrentPercent, 0x4e50b0 as a double) the car is drawn in (elevatorSuckCar(i)) and the sound
// follows. 3: at the timer's end the drop (+0x80, +0x140) starts, timer 120, state 4 and the falling sound plays. 4:
// the timer runs out to state 0 (the lowering sound in levels 5 and 17). 5 (overloaded): while called the timer stays
// at 60; at its end a saved lift (+0xb0 / +0xe0) restarts, reversed or resumed, state 4 with 120, else "ELEVATOR FREE
// after overload" is printed and the state cleared.
TMB_ROUTINE(0x128da0, "ElevatorCheck__8Elevator", calls, none)
{
    uint32_t game4;
    uint32_t timerAt2;
    uint32_t savedLiftOffset;
    uint32_t cars;
    uint32_t cars2;
    uint32_t charInstance;
    uint32_t charInstance2;
    uint32_t elevatorCheckJumps;
    uint32_t level;
    uint32_t level2;
    uint32_t level3;
    uint32_t level4;
    uint32_t level5;
    uint32_t statesBelow7;
    uint32_t timers5;
    uint32_t timers6;
    uint32_t timers7;
    uint32_t timers8;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kElevatorSuckCar = 0x1294a0, kStartElevatorSound = 0x17ddc8, kUpdateElevatorSound = 0x17df18, kUpdateElevatorLoweringSound = 0x17e218, kPlayElevatorRisingSound = 0x17e458, kPlayElevatorFallingSound = 0x17e4e0, kPlayElevatorStoppedSound = 0x17e568, kAnimationStart = 0x1bde30, kAnimationStartReverse = 0x1bdee0, kAnimationGetCurrentPercent = 0x1be128, kAnimationResume = 0x1be210, kAnimationIsRunning = 0x1be660, kTimerGetFieldsLastFrame = 0x1f6a50, kDpcmp = 0x218540, kFptodp = 0x219b38, kPrintf21d1c8 = 0x21d1c8, kAfterTimerGetFieldsLastFrame1 = 0x128e40, kAfterAnimationStart1 = 0x128e68, kAfterAnimationStart2 = 0x128e78, kAfterPlayElevatorRisingSound = 0x128eb8, kAfterStartElevatorSound1 = 0x128ed0, kAfterAnimationIsRunning = 0x128ef8, kAfterPlayElevatorStoppedSound = 0x128f44, kAfterAnimationGetCurrentPercent = 0x128f7c, kAfterFptodp = 0x128f84, kAfterDpcmp = 0x128f94, kAfterElevatorSuckCar1 = 0x128fa4, kAfterUpdateElevatorSound = 0x128fac, kAfterElevatorSuckCar2 = 0x128fc0, kAfterTimerGetFieldsLastFrame2 = 0x128fd0, kAfterAnimationStart3 = 0x128ff8, kAfterAnimationStart4 = 0x129008, kAfterPlayElevatorFallingSound = 0x12904c, kAfterStartElevatorSound2 = 0x129064, kAfterTimerGetFieldsLastFrame3 = 0x129074, kAfterUpdateElevatorLoweringSound = 0x1290c0, kAfterTimerGetFieldsLastFrame4 = 0x1290ec, kAfterAnimationStartReverse1 = 0x129124, kAfterAnimationStartReverse2 = 0x129134, kAfterAnimationResume1 = 0x129158, kAfterAnimationResume2 = 0x129164, kAfterReport = 0x129188, kNextElevator = 0x128df8, kNext = 0x129194, kStateCalled = 0x128e28, kStateRising = 0x128ee4, kStateTop = 0x128fc8, kStateFalling = 0x12906c, kStateOverload = 0x1290c8
    };
    const RegVar stateValue{call, v0}; // v0, role 1
    const RegVar fieldsLastFrame{call, v0}; // v0, role 5,24,31,37
    const RegVar stateSlot{call, v0}; // v0, role 12,32
    const RegVar animRunning{call, v0}; // v0, role 13
    const RegVar doubleValue{call, v0}; // v0, role 19
    const RegVar compareResult{call, v0}; // v0, role 20
    const RegVar moreElevators{call, v0}; // v0, role 48
    const RegVar timerEntry{call, v1}; // v1, role 33
    const RegVar elevatorArg{call, a0}; // a0, role 0
    const RegVar liftByteOffset{call, a0}; // a0, role 13,21
    const RegVar levelId{call, a2}; // a2, role 9
    const RegVar slotOffset{call, s0}; // s0, role 1
    const RegVar animOffset{call, s0}; // s0, role 3,6,8
    const RegVar stateTable{call, s5}; // s5, role 1
    const RegVar elevatorSound{call, s6}; // s6, role 1
    const RegVar timerTable{call, s7}; // s7, role 1
    const RegVar carTable{call, fp}; // fp, role 1
    const RegVar timerSlot{call, s1}; // s1
    const RegVar elevatorSlot{call, s2}; // s2
    const RegVar elevatorIndex{call, s4}; // s4
    uint32_t timerSlotAt = timerSlot; // what s1 holds (a resume re-enters here)
    uint32_t elevatorOffset = elevatorSlot; // what s2 holds (a resume re-enters here)
    uint32_t statesBaseSaved = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t timersBaseSaved = call.reg(s7); // what s7 holds (a resume re-enters here)
    uint32_t carsBaseSaved = call.reg(fp); // what fp holds (a resume re-enters here)
    uint32_t index = elevatorIndex; // what s4 holds (a resume re-enters here)
    uint32_t self = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &liftPercent = f[0]; // f0, role 9
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    const auto finish = [&] { call.close64(0xb0, {{s3, 0x40}, {fp, 0x90}, {s7, 0x80}, {s6, 0x70}, {s5, 0x60}, {s4, 0x50}, {ra, 0xa0}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kNextElevator:
        goto nextElevator;
    case kStateCalled:
        goto stateCalled;
    case kAfterTimerGetFieldsLastFrame1:
        goto afterTimerGetFieldsLastFrame1;
    case kAfterAnimationStart1:
        goto afterAnimationStart1;
    case kAfterAnimationStart2:
        goto afterAnimationStart2;
    case kAfterPlayElevatorRisingSound:
        goto afterPlayElevatorRisingSound;
    case kAfterStartElevatorSound1:
        goto afterStartElevatorSound1;
    case kStateRising:
        goto stateRising;
    case kAfterAnimationIsRunning:
        goto afterAnimationIsRunning;
    case kAfterPlayElevatorStoppedSound:
        goto afterPlayElevatorStoppedSound;
    case kAfterAnimationGetCurrentPercent:
        goto afterAnimationGetCurrentPercent;
    case kAfterFptodp:
        goto afterFptodp;
    case kAfterDpcmp:
        goto afterDpcmp;
    case kAfterElevatorSuckCar1:
        goto afterElevatorSuckCar1;
    case kAfterUpdateElevatorSound:
        goto afterUpdateElevatorSound;
    case kAfterElevatorSuckCar2:
        goto afterElevatorSuckCar2;
    case kStateTop:
        goto stateTop;
    case kAfterTimerGetFieldsLastFrame2:
        goto afterTimerGetFieldsLastFrame2;
    case kAfterAnimationStart3:
        goto afterAnimationStart3;
    case kAfterAnimationStart4:
        goto afterAnimationStart4;
    case kAfterPlayElevatorFallingSound:
        goto afterPlayElevatorFallingSound;
    case kAfterStartElevatorSound2:
        goto afterStartElevatorSound2;
    case kStateFalling:
        goto stateFalling;
    case kAfterTimerGetFieldsLastFrame3:
        goto afterTimerGetFieldsLastFrame3;
    case kAfterUpdateElevatorLoweringSound:
        goto afterUpdateElevatorLoweringSound;
    case kStateOverload:
        goto stateOverload;
    case kAfterTimerGetFieldsLastFrame4:
        goto afterTimerGetFieldsLastFrame4;
    case kAfterAnimationStartReverse1:
        goto afterAnimationStartReverse1;
    case kAfterAnimationStartReverse2:
        goto afterAnimationStartReverse2;
    case kAfterAnimationResume1:
        goto afterAnimationResume1;
    case kAfterAnimationResume2:
        goto afterAnimationResume2;
    case kAfterReport:
        goto afterReport;
    case kNext:
        goto next;
    default:
        return;
    }
    call.open64(0xb0, {{s3, 0x40}, {fp, 0x90}, {s7, 0x80}, {s6, 0x70}, {s5, 0x60}, {s4, 0x50}, {ra, 0xa0}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
    {
        {
            const uint64_t selfWide = elevatorArg.full();
            const uint32_t savedLift2 = static_cast<uint32_t>(selfWide) + 0xb0;
            const uint32_t savedDrop2 = static_cast<uint32_t>(selfWide) + 0xe0;
            const uint32_t carsBase = static_cast<uint32_t>(selfWide) + 0x40;
            const uint32_t timersBase = static_cast<uint32_t>(selfWide) + 0x1e0;
            const uint32_t soundRecord = static_cast<uint32_t>(selfWide) + 0x1f0;
            const uint32_t statesBase = static_cast<uint32_t>(selfWide) + 0x1d0;
            as<ElevatorElevatorCheckFrame>(call.sp())->savedLift = savedLift2;
            as<ElevatorElevatorCheckFrame>(call.sp())->savedDrop = savedDrop2;
            const uint64_t selfCopy = selfWide;
            self = static_cast<uint32_t>(selfCopy);
            elevatorSlot = 0x0u;
            elevatorOffset = elevatorSlot;
            call.leave64(s3, selfCopy);
            elevatorIndex = 0;
            index = elevatorIndex;
            stateTable = statesBase;
            statesBaseSaved = stateTable;
            elevatorSound = soundRecord;
            timerTable = timersBase;
            timersBaseSaved = timerTable;
            carTable = carsBase;
            carsBaseSaved = carTable;
        }
    }
nextElevator:
    {
        const uint32_t stateAt = statesBaseSaved + elevatorOffset;
        const uint32_t states = element<&Elevator::states>(stateAt);
        statesBelow7 = wide(states) < 0x7ull;
        const uint64_t indexOffset = elevatorSlot.full();
        stateValue = states;
        call.leave(v1, statesBelow7);
        slotOffset.setFull(indexOffset);
    }
    if (wide(statesBelow7) == 0)
        goto next;
    {
        const uint32_t stateOffset = stateValue << 2;
        const uint32_t jumpEntryAt = stateOffset + 0x4e5090u;
        elevatorCheckJumps = element<&GameConst::elevatorCheckJumps>(jumpEntryAt);
        call.leave(v0, jumpEntryAt);
        call.leave(v1, 0x4e5090u);
        call.leave(a0, elevatorCheckJumps);
    }
    {
        const uint32_t target = elevatorCheckJumps;
        if (call.checkpoint(8, target))
            return;
        if (bozo_jump(rdram, ctx, rt, target))
            return;
        switch (target) { case 0x129194: goto next; case 0x128e28: goto stateCalled; case 0x128ee4: goto stateRising; case 0x128fc8: goto stateTop; case 0x12906c: goto stateFalling; case 0x1290c8: goto stateOverload; default: break; }
        call.jumpGuest(target);
        return;
    }
stateCalled:
    {
        const uint32_t carSlotAt = carsBaseSaved + slotOffset;
        cars = element<&Elevator::cars>(carSlotAt);
        call.leave(v0, carSlotAt);
    }
    {
        const bool c = wide(cars) == 0;
        call.leave(v1, timersBaseSaved + elevatorOffset);
        if (c)
            goto notCalled;
    }
    timerSlot = timersBaseSaved + elevatorOffset;
    timerSlotAt = timerSlot;
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kAfterTimerGetFieldsLastFrame1)) return;
afterTimerGetFieldsLastFrame1:
    {
        const uint32_t timers = element<&Elevator::timers>(timerSlotAt);
        timers5 = timers - fieldsLastFrame;
        element<&Elevator::timers>(timerSlotAt) = timers5;
        call.leave(v1, timers5);
    }
    if (static_cast<int64_t>(wide(timers5)) > 0)
        goto waiting;
    call.leave(s0, 0xc);
    call.leave(a1, 1);
    animOffset.setFull(bozo::mult(ctx->hi, ctx->lo, index, 0xcu));
    {
        const uint32_t liftOffset = animOffset + 0x50;
        const uint32_t handle5 = self + liftOffset;
        if (call.callGuest(8, kAnimationStart, kAfterAnimationStart1, {argIn(a0, handle5)})) return;
    }
afterAnimationStart1:
    {
        const uint32_t lift2Offset = animOffset + 0x110;
        const uint32_t handle6 = self + lift2Offset;
        call.leave(a0, handle6);
        call.leave(a1, 1);
        call.leave(s0, lift2Offset);
    }
    if (call.callGuest(8, kAnimationStart, kAfterAnimationStart2)) return;
afterAnimationStart2:
    {
        const uint32_t game = sdata->game;
        element<&Elevator::timers>(timerSlotAt) = 0;
        const uint32_t stateAt2 = statesBaseSaved + elevatorOffset;
        const uint32_t gameHigh = game + 0x1b0000u;
        level = fieldAt<&TheGame::level>(gameHigh + 0x3db0);
        element<&Elevator::states>(stateAt2) = 2u;
        call.leave(v0, gameHigh);
        call.leave(v1, 5);
        call.leave(a0, 2);
        call.leave(a1, stateAt2);
        call.leave(a2, level);
    }
    if (wide(level) != 5ull)
    {
        call.leave(v0, 0x11);
        call.leave(a1, index << 4);
        if (wide(level) == 0x11ull)
            goto risingSound;
        if (call.callGuest(8, kPlayElevatorRisingSound, kAfterPlayElevatorRisingSound, {argIn64(a0, elevatorSound.full()), argIn(a1, self + call.reg(a1))})) return;
    afterPlayElevatorRisingSound:
        call.move(a0, s3);
        goto suckCar;
    }
risingSound:
    if (call.callGuest(8, kStartElevatorSound, kAfterStartElevatorSound1, {argIn64(a0, elevatorSound.full()), argIn64(a1, elevatorIndex.full()), argIn(a2, 0)})) return;
afterStartElevatorSound1:
    call.move(a0, s3);
    goto suckCar;
notCalled:
    stateSlot = statesBaseSaved + elevatorOffset;
    element<&Elevator::states>(stateSlot) = 0;
    goto clearState;
stateRising:
    call.leave(a0, 0xc);
    liftByteOffset.setFull(bozo::mult(ctx->hi, ctx->lo, index, 0xcu));
    {
        const uint32_t liftOffset2 = liftByteOffset + 0x50;
        const uint32_t animHandle3 = self + liftOffset2;
        if (call.callGuest(8, kAnimationIsRunning, kAfterAnimationIsRunning, {argIn(a0, animHandle3)})) return;
    }
afterAnimationIsRunning:
    game4 = sdata->game;
    call.leave(a3, game4);
    if (animRunning.full() == 0)
    {
        {
            const uint32_t timerAt = timersBaseSaved + call.reg(s0);
            element<&Elevator::timers>(timerAt) = 0x3cu;
            const uint32_t stateAt3 = statesBaseSaved + call.reg(s0);
            const uint32_t gameHigh2 = game4 + 0x1b0000u;
            level2 = fieldAt<&TheGame::level>(gameHigh2 + 0x3db0);
            element<&Elevator::states>(stateAt3) = 3u;
            call.leave(v0, gameHigh2);
            call.leave(v1, 5);
            call.leave(a0, 3);
            call.leave(a1, stateAt3);
            levelId = level2;
        }
        if (wide(level2) == 5ull)
            goto suck;
        call.leave(v0, 0x11);
        call.move(a0, s6);
        if (levelId.full() == 0x11ull)
            goto checkSuck;
        {
            const uint32_t pointOffset = index << 4;
            const uint32_t where = self + pointOffset;
            if (call.callGuest(8, kPlayElevatorStoppedSound, kAfterPlayElevatorStoppedSound, {argIn(a1, where)})) return;
        }
    afterPlayElevatorStoppedSound:
        call.leave(a3, sdata->game);
    }
checkSuck:
    {
        const uint32_t gameHigh3 = call.reg(a3) + 0x1b0000u;
        level3 = fieldAt<&TheGame::level>(gameHigh3 + 0x3db0);
        call.leave(v0, 0x11);
        call.leave(v1, 5);
        call.leave(a0, level3);
    }
    if (wide(level3) != 5ull)
    {
        if (wide(level3) != 0x11ull)
        {
            call.move(a0, s3);
            goto suckCar;
        }
    }
suck:
    call.leave(a0, 0xc);
    liftByteOffset.setFull(bozo::mult(ctx->hi, ctx->lo, index, 0xcu));
    {
        const uint32_t liftOffset3 = liftByteOffset + 0x50;
        const uint32_t handle7 = self + liftOffset3;
        if (call.callGuest(8, kAnimationGetCurrentPercent, kAfterAnimationGetCurrentPercent, {argIn(a0, handle7)})) return;
    }
afterAnimationGetCurrentPercent:
    f[12] = liftPercent;
    if (call.callGuest(8, kFptodp, kAfterFptodp)) return;
afterFptodp:
    {
        const uint64_t dblElevatorLiftDone = fieldAt<&GameConst::dblElevatorLiftDone>(0x4e0000u + 0x50b0);
        const uint64_t lhs = doubleValue.full();
        call.leave(at, 0x4e0000);
        if (call.callGuest(8, kDpcmp, kAfterDpcmp, {argIn64(a0, lhs), argIn64(a1, dblElevatorLiftDone)})) return;
    }
afterDpcmp:
    call.move(a0, s3);
    if (static_cast<int64_t>(compareResult.full()) < 0)
    {
        if (call.callGuest(8, kElevatorSuckCar, kAfterElevatorSuckCar1, {argIn64(a1, elevatorIndex.full())})) return;
    }
afterElevatorSuckCar1:
    if (call.callGuest(8, kUpdateElevatorSound, kAfterUpdateElevatorSound, {argIn64(a0, elevatorSound.full())})) return;
afterUpdateElevatorSound:
    elevatorIndex = index + 1;
    index = elevatorIndex;
    goto checkEnd;
waiting:
    call.move(a0, s3);
suckCar:
    if (call.callGuest(8, kElevatorSuckCar, kAfterElevatorSuckCar2, {argIn64(a1, elevatorIndex.full())})) return;
afterElevatorSuckCar2:
    elevatorIndex = index + 1;
    index = elevatorIndex;
    goto checkEnd;
stateTop:
    timerSlot = timersBaseSaved + call.reg(s0);
    timerSlotAt = timerSlot;
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kAfterTimerGetFieldsLastFrame2)) return;
afterTimerGetFieldsLastFrame2:
    {
        const uint32_t timers2 = element<&Elevator::timers>(timerSlotAt);
        timers6 = timers2 - fieldsLastFrame;
        element<&Elevator::timers>(timerSlotAt) = timers6;
        call.leave(v1, timers6);
    }
    if (static_cast<int64_t>(wide(timers6)) > 0)
        goto next;
    call.leave(s0, 0xc);
    call.leave(a1, 1);
    animOffset.setFull(bozo::mult(ctx->hi, ctx->lo, index, 0xcu));
    {
        const uint32_t handle80Offset = animOffset + 0x80;
        const uint32_t handle = self + handle80Offset;
        if (call.callGuest(8, kAnimationStart, kAfterAnimationStart3, {argIn(a0, handle)})) return;
    }
afterAnimationStart3:
    {
        const uint32_t handle140Offset = animOffset + 0x140;
        const uint32_t handle2 = self + handle140Offset;
        call.leave(a0, handle2);
        call.leave(a1, 1);
        call.leave(s0, handle140Offset);
    }
    if (call.callGuest(8, kAnimationStart, kAfterAnimationStart4)) return;
afterAnimationStart4:
    {
        const uint32_t game2 = sdata->game;
        element<&Elevator::timers>(timerSlotAt) = 0x78u;
        const uint32_t gameHigh4 = game2 + 0x1b0000u;
        const uint32_t stateAt4 = statesBaseSaved + elevatorOffset;
        level4 = fieldAt<&TheGame::level>(gameHigh4 + 0x3db0);
        element<&Elevator::states>(stateAt4) = 4u;
        call.leave(v0, 4);
        call.leave(v1, 5);
        call.leave(a0, stateAt4);
        call.leave(a1, level4);
    }
    if (wide(level4) != 5ull)
    {
        call.leave(v0, 0x11);
        {
            const bool c = wide(level4) == 0x11ull;
            call.leave(a1, index << 4);
            if (c)
                goto fallingSound;
        }
        if (call.callGuest(8, kPlayElevatorFallingSound, kAfterPlayElevatorFallingSound, {argIn64(a0, elevatorSound.full()), argIn(a1, self + call.reg(a1))})) return;
    afterPlayElevatorFallingSound:
        elevatorIndex = index + 1;
        index = elevatorIndex;
        goto checkEnd;
    }
fallingSound:
    if (call.callGuest(8, kStartElevatorSound, kAfterStartElevatorSound2, {argIn64(a0, elevatorSound.full()), argIn64(a1, elevatorIndex.full()), argIn(a2, 1)})) return;
afterStartElevatorSound2:
    elevatorIndex = index + 1;
    index = elevatorIndex;
    goto checkEnd;
stateFalling:
     if (call.callGuest(8, kTimerGetFieldsLastFrame, kAfterTimerGetFieldsLastFrame3)) return;
afterTimerGetFieldsLastFrame3:
    {
        timerAt2 = timersBaseSaved + call.reg(s0);
        const uint32_t timers3 = element<&Elevator::timers>(timerAt2);
        timers7 = timers3 - fieldsLastFrame;
        element<&Elevator::timers>(timerAt2) = timers7;
        call.leave(v1, timers7);
        call.leave(a0, timerAt2);
    }
    if (static_cast<int64_t>(wide(timers7)) <= 0)
    {
        stateSlot = statesBaseSaved + elevatorOffset;
        element<&Elevator::timers>(timerAt2) = 0;
        element<&Elevator::states>(stateSlot) = 0;
    }
    {
        const uint32_t game3 = sdata->game;
        const uint32_t gameHigh6 = game3 + 0x1b0000u;
        level5 = fieldAt<&TheGame::level>(gameHigh6 + 0x3db0);
        call.leave(v0, 0x11);
        call.leave(v1, level5);
        call.leave(a0, 5);
    }
    if (wide(level5) != 5ull)
    {
        if (wide(level5) != 0x11ull)
        {
            elevatorIndex = index + 1;
            index = elevatorIndex;
            goto checkEnd;
        }
    }
    if (call.callGuest(8, kUpdateElevatorLoweringSound, kAfterUpdateElevatorLoweringSound, {argIn64(a0, elevatorSound.full())})) return;
afterUpdateElevatorLoweringSound:
    elevatorIndex = index + 1;
    index = elevatorIndex;
    goto checkEnd;
stateOverload:
    {
        const uint32_t carSlotAt2 = carsBaseSaved + call.reg(s0);
        cars2 = element<&Elevator::cars>(carSlotAt2);
        call.leave(v0, carSlotAt2);
    }
    {
        const bool c = wide(cars2) == 0;
        timerEntry = timersBaseSaved + elevatorOffset;
        if (!c)
        {
            call.leave(v0, 0x3c);
            element<&Elevator::timers>(timerEntry) = 0x3cu;
            goto next;
        }
    }
    timerSlot = timersBaseSaved + elevatorOffset;
    timerSlotAt = timerSlot;
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kAfterTimerGetFieldsLastFrame4)) return;
afterTimerGetFieldsLastFrame4:
    {
        const uint32_t timers4 = element<&Elevator::timers>(timerSlotAt);
        timers8 = timers4 - fieldsLastFrame;
        element<&Elevator::timers>(timerSlotAt) = timers8;
        call.leave(v1, timers8);
    }
    if (static_cast<int64_t>(wide(timers8)) > 0)
        goto next;
    call.leave(v0, 0xc);
    animOffset.setFull(bozo::mult(ctx->hi, ctx->lo, index, 0xcu));
    {
        const uint32_t savedLift = as<ElevatorElevatorCheckFrame>(call.sp())->savedLift;
        const uint32_t animHandle2 = savedLift + animOffset;
        charInstance = as<AnimHandle>(animHandle2)->charInstance;
        savedLiftOffset = animOffset + 0xb0;
        call.leave(v0, charInstance);
        call.leave(v1, animHandle2);
        call.leave(a0, savedLiftOffset);
    }
    if (wide(charInstance) != 0)
    {
        if (call.callGuest(8, kAnimationStartReverse, kAfterAnimationStartReverse1, {argIn(a1, 0), argIn(a0, self + savedLiftOffset)})) return;
    afterAnimationStartReverse1:
        {
            const uint32_t handle170Offset = animOffset + 0x170;
            const uint32_t handle3 = self + handle170Offset;
            if (call.callGuest(8, kAnimationStartReverse, kAfterAnimationStartReverse2, {argIn(a0, handle3), argIn(a1, 0)})) return;
        }
    afterAnimationStartReverse2:
        call.leave(a0, statesBaseSaved + elevatorOffset);
    }
    else
    {
        {
            const uint32_t savedDrop = as<ElevatorElevatorCheckFrame>(call.sp())->savedDrop;
            const uint32_t animHandle = savedDrop + animOffset;
            charInstance2 = as<AnimHandle>(animHandle)->charInstance;
            const uint32_t savedDropOffset = animOffset + 0xe0;
            call.leave(v0, animHandle);
            call.leave(v1, charInstance2);
            call.leave(a0, savedDropOffset);
        }
        if (wide(charInstance2) == 0)
            goto free;
        if (call.callGuest(8, kAnimationResume, kAfterAnimationResume1, {argIn(a0, self + call.reg(a0))})) return;
    afterAnimationResume1:
        {
            const uint32_t handle1a0Offset = animOffset + 0x1a0;
            const uint32_t handle4 = self + handle1a0Offset;
            if (call.callGuest(8, kAnimationResume, kAfterAnimationResume2, {argIn(a0, handle4)})) return;
        }
    afterAnimationResume2:
        call.leave(a0, statesBaseSaved + elevatorOffset);
    }
    {
        call.write<uint32_t>(call.reg(a0), 4u);
        element<&Elevator::timers>(timerSlotAt) = 0x78u;
        call.leave(v0, 4);
        call.leave(v1, 0x78);
    }
    goto next;
free:
    {
        call.leave(v0, 0x4e0000);
        if (call.callGuest(8, kPrintf21d1c8, kAfterReport, {argIn(a0, 0x4e5060u)})) return;
    }
afterReport:
    call.leave(v1, statesBaseSaved + elevatorOffset);
    element<&Elevator::timers>(timerSlotAt) = 0;
clearState:
    call.write<uint32_t>(call.reg(v1), 0);
next:
    elevatorIndex = index + 1;
    index = elevatorIndex;
checkEnd:
    moreElevators = static_cast<int64_t>(elevatorIndex.full()) < 4;
    elevatorSlot = index << 2;
    elevatorOffset = elevatorSlot;
    if (moreElevators.full() != 0)
    {
        if (call.checkpoint(32, kNextElevator)) return;
        goto nextElevator;
    }
    return finish();
}
TMB_RESUMES(0x128da0, 0x128df8u, 0x128e28u, 0x128e40u, 0x128e68u, 0x128e78u, 0x128eb8u, 0x128ed0u, 0x128ee4u, 0x128ef8u, 0x128f44u, 0x128f7cu, 0x128f84u, 0x128f94u, 0x128fa4u, 0x128facu, 0x128fc0u, 0x128fc8u, 0x128fd0u, 0x128ff8u, 0x129008u, 0x12904cu, 0x129064u, 0x12906cu, 0x129074u, 0x1290c0u, 0x1290c8u, 0x1290ecu, 0x129124u, 0x129134u, 0x129158u, 0x129164u, 0x129188u, 0x129194u);
TMB_WAITS(0x128da0);

// void Elevator::ElevatorOverload(int elevatorIndex): an elevator overloaded (state +0x1d0 + 4i not already 5). A
// rising lift (+0x50 + 12i running) is paused with its two handles (+0x50, +0x110) saved to +0xb0 / +0x170 (12 bytes
// each, via ldl/ldr/sdl/sdr); else a dropping one (+0x80, +0x140) to +0xe0 / +0x1a0; else the saves are cleared.
// State 5.
TMB_ROUTINE(0x129358, "ElevatorOverload__8Elevatori", calls, none)
{
    uint32_t states;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAnimationPause = 0x1be190, kAnimationIsRunning = 0x1be660, kAfterAnimationIsRunning1 = 0x1293a8, kAfterAnimationPause1 = 0x1293e8, kAfterAnimationIsRunning2 = 0x129400, kAfterAnimationPause2 = 0x129440, kAfterAnimationPause3 = 0x12944c
    };
    const RegVar animRunning{call, v0}; // v0, role 2,14
    const RegVar handleAt{call, v0}; // v0, role 3,4,5,6,7,8,9,10,11,15,16,17,18,19,20,21,22,23
    const RegVar elevatorArg{call, a0}; // a0, role 0
    const RegVar overloadIndex{call, a1}; // a1, role 0
    const RegVar slotHandleOffset{call, s0}; // s0, role 1
    const RegVar savedAnimHandle{call, s2}; // s2, role 1,2
    const RegVar stateTable{call, s3}; // s3, role 1
    const RegVar elevatorOffset{call, s4}; // s4, role 1
    uint32_t handleOffset = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t statesBaseSaved = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t indexOffsetSaved = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x60, {{s1, 0x10}, {s4, 0x40}, {s3, 0x30}, {ra, 0x50}, {s2, 0x20}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterAnimationIsRunning1:
        goto afterAnimationIsRunning1;
    case kAfterAnimationPause1:
        goto afterAnimationPause1;
    case kAfterAnimationIsRunning2:
        goto afterAnimationIsRunning2;
    case kAfterAnimationPause2:
        goto afterAnimationPause2;
    case kAfterAnimationPause3:
        goto afterAnimationPause3;
    default:
        return;
    }
    call.open64(0x60, {{s1, 0x10}, {s4, 0x40}, {s3, 0x30}, {ra, 0x50}, {s2, 0x20}, {s0, 0}});
    {
        {
            const uint64_t selfWide = elevatorArg.full();
            const uint32_t indexOffset = overloadIndex << 2;
            const uint32_t statesBase = static_cast<uint32_t>(selfWide) + 0x1d0;
            const uint32_t stateAt = statesBase + indexOffset;
            states = element<&Elevator::states>(stateAt);
            const uint64_t selfCopy = selfWide;
            self = static_cast<uint32_t>(selfCopy);
            call.leave(v0, 0xc);
            call.leave(v1, states);
            call.leave(a0, 5);
            call.leave64(s1, selfCopy);
            stateTable = statesBase;
            statesBaseSaved = stateTable;
            elevatorOffset = indexOffset;
            indexOffsetSaved = elevatorOffset;
        }
    }
    if (wide(states) == 5ull)
        goto done;
    slotHandleOffset.setFull(bozo::mult(ctx->hi, ctx->lo, overloadIndex, call.reg(v0)));
    handleOffset = slotHandleOffset;
    {
        const uint32_t liftOffset = handleOffset + 0x50;
        const uint32_t animHandle2 = self + liftOffset;
        call.leave(v1, liftOffset);
        call.leave(a0, animHandle2);
        savedAnimHandle = animHandle2;
    }
    if (call.callGuest(8, kAnimationIsRunning, kAfterAnimationIsRunning1)) return;
afterAnimationIsRunning1:
    {
        const bool c = animRunning.full() == 0;
        handleAt = handleOffset + self;
        if (c)
            goto checkDrop;
    }
    {
        const uint64_t liftWordsLeft = tmb::decomp::lifted::ldl(call, (handleAt + 0x57), call.reg64(v1));
        const uint64_t liftWords = tmb::decomp::lifted::ldr(call, (handleAt + 0x50), liftWordsLeft);
        const uint32_t indexWord = as<AnimHandle>(handleAt + 0x50)->indexWord;
        tmb::decomp::lifted::sdl(call, (handleAt + 0xb7), liftWords);
        tmb::decomp::lifted::sdr(call, (handleAt + 0xb0), liftWords);
        as<AnimHandle>(handleAt + 0xb0)->indexWord = indexWord;
        const uint64_t lift2WordsLeft = tmb::decomp::lifted::ldl(call, (handleAt + 0x117), liftWords);
        const uint64_t lift2Words = tmb::decomp::lifted::ldr(call, (handleAt + 0x110), lift2WordsLeft);
        const uint32_t indexWord2 = as<AnimHandle>(handleAt + 0x110)->indexWord;
        tmb::decomp::lifted::sdl(call, (handleAt + 0x177), lift2Words);
        tmb::decomp::lifted::sdr(call, (handleAt + 0x170), lift2Words);
        as<AnimHandle>(handleAt + 0x170)->indexWord = indexWord2;
        const uint64_t handle = savedAnimHandle.full();
        call.leave64(v1, lift2Words);
        if (call.callGuest(8, kAnimationPause, kAfterAnimationPause1, {argIn64(a0, handle), argIn(a1, indexWord2)})) return;
    }
afterAnimationPause1:
    call.leave(a0, handleOffset + 0x110);
    goto pauseSecond;
checkDrop:
    {
        const uint32_t handle80Offset = handleOffset + 0x80;
        const uint32_t animHandle3 = self + handle80Offset;
        call.leave(v0, handle80Offset);
        call.leave(a0, animHandle3);
        savedAnimHandle = animHandle3;
    }
    if (call.callGuest(8, kAnimationIsRunning, kAfterAnimationIsRunning2)) return;
afterAnimationIsRunning2:
    {
        const bool c = animRunning.full() == 0;
        handleAt = handleOffset + self;
        if (c)
            goto noLift;
    }
    {
        const uint64_t handle80WordsLeft = tmb::decomp::lifted::ldl(call, (handleAt + 0x87), call.reg64(v1));
        const uint64_t handle80Words = tmb::decomp::lifted::ldr(call, (handleAt + 0x80), handle80WordsLeft);
        const uint32_t indexWord3 = as<AnimHandle>(handleAt + 0x80)->indexWord;
        tmb::decomp::lifted::sdl(call, (handleAt + 0xe7), handle80Words);
        tmb::decomp::lifted::sdr(call, (handleAt + 0xe0), handle80Words);
        as<AnimHandle>(handleAt + 0xe0)->indexWord = indexWord3;
        const uint64_t handle140WordsLeft = tmb::decomp::lifted::ldl(call, (handleAt + 0x147), handle80Words);
        const uint64_t handle140Words = tmb::decomp::lifted::ldr(call, (handleAt + 0x140), handle140WordsLeft);
        const uint32_t indexWord4 = as<AnimHandle>(handleAt + 0x140)->indexWord;
        tmb::decomp::lifted::sdl(call, (handleAt + 0x1a7), handle140Words);
        tmb::decomp::lifted::sdr(call, (handleAt + 0x1a0), handle140Words);
        as<AnimHandle>(handleAt + 0x1a0)->indexWord = indexWord4;
        const uint64_t handle2 = savedAnimHandle.full();
        call.leave64(v1, handle140Words);
        if (call.callGuest(8, kAnimationPause, kAfterAnimationPause2, {argIn64(a0, handle2), argIn(a1, indexWord4)})) return;
    }
afterAnimationPause2:
    call.leave(a0, handleOffset + 0x140);
pauseSecond:
    if (call.callGuest(8, kAnimationPause, kAfterAnimationPause3, {argIn(a0, self + call.reg(a0))})) return;
afterAnimationPause3:
    call.leave(v1, statesBaseSaved + indexOffsetSaved);
    goto overloaded;
noLift:
    {
        const uint32_t animHandle = self + handleOffset;
        as<AnimHandle>(animHandle + 0xb0)->charInstance = 0;
        as<AnimHandle>(animHandle + 0xe0)->charInstance = 0;
        as<AnimHandle>(animHandle + 0x170)->charInstance = 0;
        as<AnimHandle>(animHandle + 0x1a0)->charInstance = 0;
        const uint32_t stateAt2 = statesBaseSaved + indexOffsetSaved;
        call.leave(v1, stateAt2);
        call.leave(a0, animHandle);
    }
overloaded:
    call.leave(v0, 5);
    call.write<uint32_t>(call.reg(v1), 5u);
done:
    return finish();
}
TMB_RESUMES(0x129358, 0x1293a8u, 0x1293e8u, 0x129400u, 0x129440u, 0x12944cu);
TMB_WAITS(0x129358);
