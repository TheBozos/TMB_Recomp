// TMB decompilation: elevator. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "smalldata.h"
using tmb::decomp::sdata;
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
    if (call.from == 0)
    {
        // type: a0 Elevator
        call.leave(a0, elevator + 0x4c);
        call.leave(v0, 3);
    }
    else if (call.from != kNext)
        return;
    for (;;)
    {
        call.write<uint32_t>(call.reg(a0), 0);
        call.leave(v0, call.reg(v0) - 1);
        call.leave(a0, call.reg(a0) - 4);
        if (static_cast<int64_t>(call.reg64(v0)) < 0)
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
    call.move(a0, a3);
    call.jumpGuest(kOverload);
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
    constexpr uint32_t kRate = 0x4f7cf8, kLimit = 0x4f7cfc;
    uint32_t point = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t *f = call.ctx->fu;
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
        call.move(a3, a0);
        const uint32_t slot = call.arg(1);
        {
            const uint32_t v1Value = slot << 2;
            const uint32_t v0Value = call.reg(a3) + 0x40;
            const uint32_t s1Value = v0Value + v1Value;
            vehicle = element<&Elevator::cars>(s1Value);
            // type: vehicle Vehicle
            const uint32_t game = sdata->game;
            call.leave(v0, game);
            call.leave(v1, v1Value);
            call.leave(a2, vehicle);
            call.leave(s1, s1Value);
        }
        if (wide(vehicle) == 0)
            return finish();
        {
            const uint32_t v0Value2 = call.reg(v0) + 0x1b0000u;
            // type: v0Value2 TheGame 0x1b0000
            level = fieldAt<&TheGame::level>(v0Value2 + 0x3db0);
            call.leave(v1, level);
            call.leave(a0, 5);
        }
        const uint32_t mode = level;
        call.leave(v0, 0x11);
        if (mode != 5)
        {
            call.leave(s0, slot << 4);
            point = call.reg(s0);
            if (mode != 0x11)
            {
                padDriveByte3 = as<Vehicle>(call.reg(a2))->padDriveByte3;
                call.leave(v0, padDriveByte3);
                if (wide(padDriveByte3) != 0)
                    return finish();
            }
        }
        {
            const uint32_t s0Value = slot << 4;
            rate = call.read<uint32_t>(kRate);
            f[21] = rate;
            const uint32_t fVector = call.reg(a3) + s0Value;
            limit = call.read<uint32_t>(kLimit);
            f[20] = limit;
            f[12] = as<Vehicle>(call.reg(a2))->positionWord;
            f[14] = rate;
            f[13] = std::bit_cast<uint32_t>(as<FVector>(fVector)->x);
            f[15] = limit;
            call.leave(s0, fVector);
            point = call.reg(s0);
        }
        if (call.callGuest(8, kSmoothEasyIn, kEasedX))
            return;
    }
        [[fallthrough]];
    case kEasedX:
        cars = element<&Elevator::cars>(call.reg(s1));
        call.leave(v0, cars);
        // type: v0 Vehicle
        f[14] = f[21];
        f[15] = f[20];
        as<Vehicle>(cars)->positionWord = f[0];
        f[12] = as<Vehicle>(cars)->positionWord4;
        f[13] = std::bit_cast<uint32_t>(as<FVector>(point)->y);
        if (call.callGuest(8, kSmoothEasyIn, kEasedY))
            return;
        [[fallthrough]];
    case kEasedY:
        cars2 = element<&Elevator::cars>(call.reg(s1));
        call.leave(v0, cars2);
        // type: v0 Vehicle
        as<Vehicle>(cars2)->positionWord4 = f[0];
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
    uint32_t a1Value2;
    uint32_t states;
    uint32_t v0Value;
    uint32_t v1Value;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kOverload = 0x129358, kOverloaded = 0x129270
    };
    constexpr uint32_t kModeOffset = 0x1b3db0;
    uint32_t elevator = call.reg(s1); // what s1 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    if (call.from == 0)
    {
        call.open64(0x40, {{s1, 0x10}, {ra, 0x30}, {s2, 0x20}, {s0, 0}});
        const uint32_t game = sdata->game;
        {
            level = fieldAt<&TheGame::level>(game + 0x1b3db0);
            const uint64_t elevator2 = call.reg64(a0);
            elevator = static_cast<uint32_t>(elevator2);
            // type: elevator2 Elevator
            call.leave(v1, level);
            call.leave(a3, game);
            call.leave64(s1, elevator2);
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
            const uint32_t a1Value = id - base;
            const uint32_t s0Value = a1Value << 2;
            v0Value = elevator + 0x40 + s0Value;
            v1Value = call.read<uint32_t>(v0Value);
            call.leave(v0, v0Value);
            call.leave(v1, v1Value);
            call.leave(a1, a1Value);
            call.leave(s0, s0Value);
            call.leave(s2, s0Value);
        }
        if (wide(v1Value) == 0)
            call.write<uint32_t>(v0Value, call.arg(2));
        else
        {
            const bool same = wide(v1Value) == call.reg64(a2);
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
                    call.move(a0, s1);
                    if (call.callGuest(8, kOverload, kOverloaded))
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
        a1Value2 = statesAt + call.reg(s2);
        states = element<&Elevator::states>(a1Value2);
        call.leave(v0, 3);
        call.leave(v1, states);
        call.leave(a1, a1Value2);
    }
    if (wide(states) == 0)
    {
        {
            const uint32_t v0Value3 = self + call.reg(s0);
            call.write<uint32_t>(v0Value3 + 0x1e0, 15u);
            element<&Elevator::states>(a1Value2) = 1u;
            call.leave(v0, v0Value3);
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
    call.leave(v0, self + call.reg(s0));
    if (!seven)
        call.write<uint32_t>(call.reg(v0) + 0x1e0, 0);
    else
    {
        {
            const uint32_t v1Value2 = self + call.reg(s0);
            call.write<uint32_t>(v1Value2 + 0x1e0, 0x3cu);
            call.leave(v0, 0x3c);
            call.leave(v1, v1Value2);
        }
    }
    finish();
}
TMB_RESUMES(0x1291d8, 0x129270u);
TMB_WAITS(0x1291d8);
// void Elevator::Init(void): sets up the four elevators (i = 0..3; stride 12 for the animation handles from +0x50,
// 4 for the words +0x1d0 (state), +0x1e0 (timer), +0x40, 16 for the points from +0) by the game's level
// (+0x1b3db0). Level 7: animations 0x13ed (frames 2i+1, 2i+2 at +0x50/+0x80) and 0x13ee (+0x110/+0x140), points
// (574, -96, 0), (574, 95, 0), (-545, -96, 0), (-545, 95, 0) at +0..+0x30. Levels 5 and 17: animations 0x13f1/0x13f2,
// points (-386.939, -830.908, -4.631) and (393.969, -730.656, -6.131). Level 10: animations 0x13f0 and the point
// (0, 0, 0). Every elevator also has +0xb0, +0xe0, +0x170, +0x1a0 cleared. Then the tail call initElevatorSound
// (+0x1f0). f20..f24 saved at sp+0xb0..sp+0xd0; sp+0 counts down, sp+8/sp+0xc walk +0x1a0/+0x170.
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
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
        const uint64_t a0Value = call.reg64(a0);
        as<ElevatorInitFrame>(call.sp())->savedF24 = f[24];
        const uint32_t soundRecord = static_cast<uint32_t>(a0Value) + 0x1f0;
        as<ElevatorInitFrame>(call.sp())->savedF23 = f[23];
        as<ElevatorInitFrame>(call.sp())->soundRecord = soundRecord;
        const uint32_t clearCursor1a02 = static_cast<uint32_t>(a0Value) + 0x1a0;
        as<ElevatorInitFrame>(call.sp())->savedF22 = f[22];
        as<ElevatorInitFrame>(call.sp())->clearCursor1a0 = clearCursor1a02;
        const uint32_t clearCursor1703 = static_cast<uint32_t>(a0Value) + 0x170;
        as<ElevatorInitFrame>(call.sp())->savedF21 = f[21];
        as<ElevatorInitFrame>(call.sp())->clearCursor170 = clearCursor1703;
        as<ElevatorInitFrame>(call.sp())->savedF20 = f[20];
        const uint32_t fpValue = static_cast<uint32_t>(a0Value) + 0xe0;
        const uint32_t s7Value = static_cast<uint32_t>(a0Value) + 0xb0;
        const uint32_t s6Value = static_cast<uint32_t>(a0Value) + 0x1d0;
        const uint32_t s5Value = static_cast<uint32_t>(a0Value) + 0x1e0;
        const uint32_t s4Value = static_cast<uint32_t>(a0Value) + 0x40;
        const uint32_t s0Value = static_cast<uint32_t>(a0Value) + 0x50;
        f[24] = call.read<uint32_t>(0x4f7cd8); // 574.0f
        f[23] = 0xc2c00000u;
        f[20] = 0;
        f[22] = 0x42be0000u;
        f[21] = call.read<uint32_t>(0x4f7cdc); // -545.0f
        as<ElevatorInitFrame>(call.sp())->elevatorsLeft = 3u;
        call.leave(at, 0x42be0000);
        call.leave(s0, s0Value);
        call.leave64(s1, a0Value);
        self = call.reg(s1);
        call.leave(s2, 2);
        call.leave(s3, 1);
        call.leave(s4, s4Value);
        call.leave(s5, s5Value);
        call.leave(s6, s6Value);
        call.leave(s7, s7Value);
        call.leave(fp, fpValue);
    }
nextElevator:
    {
        const uint32_t game = sdata->game;
        element<&Elevator::timers>(call.reg(s5)) = 0;
        const uint32_t v0Value4 = game + 0x1b0000u;
        // type: v0Value4 TheGame 0x1b0000
        element<&Elevator::cars>(call.reg(s4)) = 0;
        level = fieldAt<&TheGame::level>(v0Value4 + 0x3db0);
        element<&Elevator::states>(call.reg(s6)) = 0;
        call.leave(v0, v0Value4);
        call.leave(v1, level);
        call.leave(a0, 7);
    }
    if (wide(level) != 7ull)
    {
        call.leave(v0, static_cast<int64_t>(wide(level)) < 8);
        {
            const bool c = call.reg64(v0) == 0;
            call.leave(v0, 5);
            if (!c)
            {
                call.move(a0, s0);
                if (wide(level) == 5ull)
                    goto level5;
                as<AnimHandle>(call.reg(s7))->charInstance = 0;
                goto next;
            }
        }
        {
            const bool c = call.reg64(v1) == 0xaull;
            call.leave(v0, 0x11);
            if (c)
                goto level10;
        }
        call.move(a0, s0);
        if (call.reg64(v1) == call.reg64(v0))
            goto level5;
        as<AnimHandle>(call.reg(s7))->charInstance = 0;
        goto next;
    }
    call.move(a0, s0);
    call.leave(a1, 0x13ed);
    call.leave(a2, 0);
    call.move(a3, s3);
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle1)) return;
afterAnimationGetHandle1:
    call.leave(a0, call.reg(s0) + 0x30);
    call.leave(a1, 0x13ed);
    call.leave(a2, 0);
    call.move(a3, s2);
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle2)) return;
afterAnimationGetHandle2:
    call.leave(a0, call.reg(s0) + 0xc0);
    call.leave(a1, 0x13ee);
    call.leave(a2, 0);
    call.move(a3, s3);
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle3)) return;
afterAnimationGetHandle3:
    call.leave(a0, call.reg(s0) + 0xf0);
    call.leave(a1, 0x13ee);
    call.leave(a2, 0);
    call.move(a3, s2);
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle4)) return;
afterAnimationGetHandle4:
    call.move(a0, s1);
    f[12] = f[24];
    f[13] = f[23];
    f[14] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector1)) return;
afterMathfSetFVector1:
    call.leave(a0, self + 0x10);
    f[12] = f[24];
    f[13] = f[22];
    f[14] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector2)) return;
afterMathfSetFVector2:
    call.leave(a0, self + 0x20);
    f[12] = f[21];
    f[13] = f[23];
    f[14] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector3)) return;
afterMathfSetFVector3:
    call.leave(a0, self + 0x30);
    f[12] = f[21];
    f[13] = f[22];
    goto lastPoint;
level10:
    call.move(a0, s0);
    call.leave(a1, 0x13f0);
    call.leave(a2, 0);
    call.move(a3, s3);
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle5)) return;
afterAnimationGetHandle5:
    call.leave(a0, call.reg(s0) + 0x30);
    call.leave(a1, 0x13f0);
    call.leave(a2, 0);
    call.move(a3, s2);
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle6)) return;
afterAnimationGetHandle6:
    call.move(a0, s1);
    f[12] = f[20];
    f[13] = f[20];
lastPoint:
    f[14] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector4)) return;
afterMathfSetFVector4:
    as<AnimHandle>(call.reg(s7))->charInstance = 0;
    goto next;
level5:
    call.leave(a1, 0x13f1);
    call.leave(a2, 0);
    call.move(a3, s3);
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle7)) return;
afterAnimationGetHandle7:
    call.leave(a0, call.reg(s0) + 0x30);
    call.leave(a1, 0x13f1);
    call.leave(a2, 0);
    call.move(a3, s2);
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle8)) return;
afterAnimationGetHandle8:
    call.leave(a0, call.reg(s0) + 0xc0);
    call.leave(a1, 0x13f2);
    call.leave(a2, 0);
    call.move(a3, s3);
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle9)) return;
afterAnimationGetHandle9:
    call.leave(a0, call.reg(s0) + 0xf0);
    call.leave(a1, 0x13f2);
    call.leave(a2, 0);
    call.move(a3, s2);
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle10)) return;
afterAnimationGetHandle10:
    f[12] = call.read<uint32_t>(0x4f7ce0); // -386.939f
    f[13] = call.read<uint32_t>(0x4f7ce4); // -830.908f
    f[14] = call.read<uint32_t>(0x4f7ce8); // -4.631f
    call.move(a0, s1);
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector5)) return;
afterMathfSetFVector5:
    f[12] = call.read<uint32_t>(0x4f7cec); // 393.969f
    f[13] = call.read<uint32_t>(0x4f7cf0); // -730.656f
    f[14] = call.read<uint32_t>(0x4f7cf4); // -6.131f
    call.leave(a0, self + 0x10);
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector6)) return;
afterMathfSetFVector6:
    as<AnimHandle>(call.reg(s7))->charInstance = 0;
next:
    {
        const uint32_t s0Value2 = call.reg(s0) + 0xc;
        as<AnimHandle>(call.reg(fp))->charInstance = 0;
        const uint32_t s7Value2 = call.reg(s7) + 0xc;
        const uint32_t fpValue2 = call.reg(fp) + 0xc;
        const uint32_t s6Value2 = call.reg(s6) + 4;
        const uint32_t clearCursor170 = as<ElevatorInitFrame>(call.sp())->clearCursor170;
        const uint32_t s5Value2 = call.reg(s5) + 4;
        const uint32_t s4Value2 = call.reg(s4) + 4;
        const uint32_t s2Value = call.reg(s2) + 2;
        as<AnimHandle>(clearCursor170)->charInstance = 0;
        const uint32_t s3Value = call.reg(s3) + 2;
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
        call.leave(s0, s0Value2);
        call.leave(s2, s2Value);
        call.leave(s3, s3Value);
        call.leave(s4, s4Value2);
        call.leave(s5, s5Value2);
        call.leave(s6, s6Value2);
        call.leave(s7, s7Value2);
        call.leave(fp, fpValue2);
    }
    if (static_cast<int64_t>(wide(elevatorsLeft2)) >= 0)
    {
        if (call.checkpoint(32, kNextElevator)) return;
        goto nextElevator;
    }
    call.leave(a0, as<ElevatorInitFrame>(call.sp())->soundRecord);
    call.leave64(ra, as<ElevatorInitFrame>(call.sp())->savedRa);
    call.leave64(fp, as<ElevatorInitFrame>(call.sp())->savedFp);
    call.leave64(s7, as<ElevatorInitFrame>(call.sp())->savedS7);
    call.leave64(s6, as<ElevatorInitFrame>(call.sp())->savedS6);
    call.leave64(s5, as<ElevatorInitFrame>(call.sp())->savedS5);
    call.leave64(s4, as<ElevatorInitFrame>(call.sp())->savedS4);
    call.leave64(s3, as<ElevatorInitFrame>(call.sp())->savedS3);
    call.leave64(s2, as<ElevatorInitFrame>(call.sp())->savedS2);
    call.leave64(s1, as<ElevatorInitFrame>(call.sp())->savedS1);
    call.leave64(s0, as<ElevatorInitFrame>(call.sp())->savedS0);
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

// void Elevator::ElevatorCheck(void): steps each elevator i (0..3) by its state +0x1d0 + 4i (table 0x4e5090).
// 1: when called (+0x40) the timer +0x1e0 counts down (timerGetFieldsLastFrame); at 0 both lifts start (+0x50,
// +0x110), state 2 and the rising sound plays (startElevatorSound(+0x1f0, i, 0) in levels 5 and 17); not called:
// state 0. 2: when the lift stops the timer is 60, state 3 and the stopped sound plays; in levels 5 and 17, while the
// lift is below 0.57 done (animationGetCurrentPercent, 0x4e50b0 as a double) the car is drawn in
// (elevatorSuckCar(i)) and the sound follows. 3: at the timer's end the drop (+0x80, +0x140) starts, timer 120,
// state 4 and the falling sound plays. 4: the timer runs out to state 0 (the lowering sound in levels 5 and 17).
// 5 (overloaded): while called the timer stays at 60; at its end a saved lift (+0xb0 / +0xe0) restarts, reversed or
// resumed, state 4 with 120, else "ELEVATOR FREE after overload" is printed and the state cleared.
TMB_ROUTINE(0x128da0, "ElevatorCheck__8Elevator", calls, none)
{
    uint32_t game4;
    uint32_t a0Value14;
    uint32_t a0Value15;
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
    uint32_t v1Value2;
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
    uint32_t self = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
            const uint64_t a0Value = call.reg64(a0);
            const uint32_t savedLift2 = static_cast<uint32_t>(a0Value) + 0xb0;
            const uint32_t savedDrop2 = static_cast<uint32_t>(a0Value) + 0xe0;
            const uint32_t fpValue = static_cast<uint32_t>(a0Value) + 0x40;
            const uint32_t s7Value = static_cast<uint32_t>(a0Value) + 0x1e0;
            const uint32_t s6Value = static_cast<uint32_t>(a0Value) + 0x1f0;
            const uint32_t s5Value = static_cast<uint32_t>(a0Value) + 0x1d0;
            as<ElevatorElevatorCheckFrame>(call.sp())->savedLift = savedLift2;
            as<ElevatorElevatorCheckFrame>(call.sp())->savedDrop = savedDrop2;
            const uint64_t s3Value = a0Value;
            self = static_cast<uint32_t>(s3Value);
            call.leave(s2, 0x0u);
            call.leave64(s3, s3Value);
            call.leave(s4, 0);
            call.leave(s5, s5Value);
            call.leave(s6, s6Value);
            call.leave(s7, s7Value);
            call.leave(fp, fpValue);
        }
    }
nextElevator:
    {
        const uint32_t v0Value2 = call.reg(s5) + call.reg(s2);
        const uint32_t states = element<&Elevator::states>(v0Value2);
        v1Value2 = wide(states) < 0x7ull;
        const uint64_t s2Value = call.reg64(s2);
        call.leave(v0, states);
        call.leave(v1, v1Value2);
        call.leave64(s0, s2Value);
    }
    if (wide(v1Value2) == 0)
        goto next;
    {
        const uint32_t v0Value3 = call.reg(v0) << 2;
        const uint32_t v0Value4 = v0Value3 + 0x4e5090u;
        elevatorCheckJumps = element<&GameConst::elevatorCheckJumps>(v0Value4);
        call.leave(v0, v0Value4);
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
        const uint32_t v0Value5 = call.reg(fp) + call.reg(s0);
        cars = element<&Elevator::cars>(v0Value5);
        call.leave(v0, v0Value5);
    }
    {
        const bool c = wide(cars) == 0;
        call.leave(v1, call.reg(s7) + call.reg(s2));
        if (c)
            goto notCalled;
    }
    call.leave(s1, call.reg(s7) + call.reg(s2));
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kAfterTimerGetFieldsLastFrame1)) return;
afterTimerGetFieldsLastFrame1:
    {
        const uint32_t timers = element<&Elevator::timers>(call.reg(s1));
        timers5 = timers - call.reg(v0);
        element<&Elevator::timers>(call.reg(s1)) = timers5;
        call.leave(v1, timers5);
    }
    if (static_cast<int64_t>(wide(timers5)) > 0)
        goto waiting;
    call.leave(s0, 0xc);
    call.leave(a1, 1);
    call.leave64(s0, bozo::mult(ctx->hi, ctx->lo, call.reg(s4), 0xcu));
    {
        const uint32_t a0Value2 = call.reg(s0) + 0x50;
        const uint32_t handle5 = self + a0Value2;
        call.leave(a0, handle5);
    }
    if (call.callGuest(8, kAnimationStart, kAfterAnimationStart1)) return;
afterAnimationStart1:
    {
        const uint32_t s0Value = call.reg(s0) + 0x110;
        const uint32_t handle6 = self + s0Value;
        call.leave(a0, handle6);
        call.leave(a1, 1);
        call.leave(s0, s0Value);
    }
    if (call.callGuest(8, kAnimationStart, kAfterAnimationStart2)) return;
afterAnimationStart2:
    {
        const uint32_t game = sdata->game;
        element<&Elevator::timers>(call.reg(s1)) = 0;
        const uint32_t a1Value = call.reg(s5) + call.reg(s2);
        const uint32_t v0Value6 = game + 0x1b0000u;
        // type: v0Value6 TheGame 0x1b0000
        level = fieldAt<&TheGame::level>(v0Value6 + 0x3db0);
        element<&Elevator::states>(a1Value) = 2u;
        call.leave(v0, v0Value6);
        call.leave(v1, 5);
        call.leave(a0, 2);
        call.leave(a1, a1Value);
        call.leave(a2, level);
    }
    if (wide(level) != 5ull)
    {
        call.leave(v0, 0x11);
        call.leave(a1, call.reg(s4) << 4);
        if (wide(level) == 0x11ull)
            goto risingSound;
        call.move(a0, s6);
        call.leave(a1, self + call.reg(a1));
        if (call.callGuest(8, kPlayElevatorRisingSound, kAfterPlayElevatorRisingSound)) return;
    afterPlayElevatorRisingSound:
        call.move(a0, s3);
        goto suckCar;
    }
risingSound:
    call.move(a0, s6);
    call.move(a1, s4);
    call.leave(a2, 0);
    if (call.callGuest(8, kStartElevatorSound, kAfterStartElevatorSound1)) return;
afterStartElevatorSound1:
    call.move(a0, s3);
    goto suckCar;
notCalled:
    call.leave(v0, call.reg(s5) + call.reg(s2));
    element<&Elevator::states>(call.reg(v0)) = 0;
    goto clearState;
stateRising:
    call.leave(a0, 0xc);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s4), 0xcu));
    {
        const uint32_t a0Value5 = call.reg(a0) + 0x50;
        const uint32_t a0Value6 = self + a0Value5;
        call.leave(a0, a0Value6);
    }
    if (call.callGuest(8, kAnimationIsRunning, kAfterAnimationIsRunning)) return;
afterAnimationIsRunning:
    game4 = sdata->game;
    call.leave(a3, game4);
    if (call.reg64(v0) == 0)
    {
        {
            const uint32_t a0Value7 = call.reg(s7) + call.reg(s0);
            element<&Elevator::timers>(a0Value7) = 0x3cu;
            const uint32_t a1Value2 = call.reg(s5) + call.reg(s0);
            const uint32_t v0Value7 = game4 + 0x1b0000u;
            // type: v0Value7 TheGame 0x1b0000
            level2 = fieldAt<&TheGame::level>(v0Value7 + 0x3db0);
            element<&Elevator::states>(a1Value2) = 3u;
            call.leave(v0, v0Value7);
            call.leave(v1, 5);
            call.leave(a0, 3);
            call.leave(a1, a1Value2);
            call.leave(a2, level2);
        }
        if (wide(level2) == 5ull)
            goto suck;
        call.leave(v0, 0x11);
        call.move(a0, s6);
        if (call.reg64(a2) == 0x11ull)
            goto checkSuck;
        {
            const uint32_t a1Value3 = call.reg(s4) << 4;
            const uint32_t where = self + a1Value3;
            call.leave(a1, where);
        }
        if (call.callGuest(8, kPlayElevatorStoppedSound, kAfterPlayElevatorStoppedSound)) return;
    afterPlayElevatorStoppedSound:
        call.leave(a3, sdata->game);
    }
checkSuck:
    {
        const uint32_t v0Value8 = call.reg(a3) + 0x1b0000u;
        // type: v0Value8 TheGame 0x1b0000
        level3 = fieldAt<&TheGame::level>(v0Value8 + 0x3db0);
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
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s4), 0xcu));
    {
        const uint32_t a0Value8 = call.reg(a0) + 0x50;
        const uint32_t handle7 = self + a0Value8;
        call.leave(a0, handle7);
    }
    if (call.callGuest(8, kAnimationGetCurrentPercent, kAfterAnimationGetCurrentPercent)) return;
afterAnimationGetCurrentPercent:
    f[12] = f[0];
    if (call.callGuest(8, kFptodp, kAfterFptodp)) return;
afterFptodp:
    {
        const uint64_t dblElevatorLiftDone = fieldAt<&GameConst::dblElevatorLiftDone>(0x4e0000u + 0x50b0);
        const uint64_t v0Value9 = call.reg64(v0);
        call.leave(at, 0x4e0000);
        call.leave64(a0, v0Value9);
        call.leave64(a1, dblElevatorLiftDone);
    }
    if (call.callGuest(8, kDpcmp, kAfterDpcmp)) return;
afterDpcmp:
    call.move(a0, s3);
    if (static_cast<int64_t>(call.reg64(v0)) < 0)
    {
        call.move(a1, s4);
        if (call.callGuest(8, kElevatorSuckCar, kAfterElevatorSuckCar1)) return;
    }
afterElevatorSuckCar1:
    call.move(a0, s6);
    if (call.callGuest(8, kUpdateElevatorSound, kAfterUpdateElevatorSound)) return;
afterUpdateElevatorSound:
    call.leave(s4, call.reg(s4) + 1);
    goto checkEnd;
waiting:
    call.move(a0, s3);
suckCar:
    call.move(a1, s4);
    if (call.callGuest(8, kElevatorSuckCar, kAfterElevatorSuckCar2)) return;
afterElevatorSuckCar2:
    call.leave(s4, call.reg(s4) + 1);
    goto checkEnd;
stateTop:
    call.leave(s1, call.reg(s7) + call.reg(s0));
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kAfterTimerGetFieldsLastFrame2)) return;
afterTimerGetFieldsLastFrame2:
    {
        const uint32_t timers2 = element<&Elevator::timers>(call.reg(s1));
        timers6 = timers2 - call.reg(v0);
        element<&Elevator::timers>(call.reg(s1)) = timers6;
        call.leave(v1, timers6);
    }
    if (static_cast<int64_t>(wide(timers6)) > 0)
        goto next;
    call.leave(s0, 0xc);
    call.leave(a1, 1);
    call.leave64(s0, bozo::mult(ctx->hi, ctx->lo, call.reg(s4), 0xcu));
    {
        const uint32_t a0Value10 = call.reg(s0) + 0x80;
        const uint32_t handle = self + a0Value10;
        call.leave(a0, handle);
    }
    if (call.callGuest(8, kAnimationStart, kAfterAnimationStart3)) return;
afterAnimationStart3:
    {
        const uint32_t s0Value2 = call.reg(s0) + 0x140;
        const uint32_t handle2 = self + s0Value2;
        call.leave(a0, handle2);
        call.leave(a1, 1);
        call.leave(s0, s0Value2);
    }
    if (call.callGuest(8, kAnimationStart, kAfterAnimationStart4)) return;
afterAnimationStart4:
    {
        const uint32_t game2 = sdata->game;
        element<&Elevator::timers>(call.reg(s1)) = 0x78u;
        const uint32_t v1Value5 = game2 + 0x1b0000u;
        // type: v1Value5 TheGame 0x1b0000
        const uint32_t a0Value13 = call.reg(s5) + call.reg(s2);
        level4 = fieldAt<&TheGame::level>(v1Value5 + 0x3db0);
        element<&Elevator::states>(a0Value13) = 4u;
        call.leave(v0, 4);
        call.leave(v1, 5);
        call.leave(a0, a0Value13);
        call.leave(a1, level4);
    }
    if (wide(level4) != 5ull)
    {
        call.leave(v0, 0x11);
        {
            const bool c = wide(level4) == 0x11ull;
            call.leave(a1, call.reg(s4) << 4);
            if (c)
                goto fallingSound;
        }
        call.move(a0, s6);
        call.leave(a1, self + call.reg(a1));
        if (call.callGuest(8, kPlayElevatorFallingSound, kAfterPlayElevatorFallingSound)) return;
    afterPlayElevatorFallingSound:
        call.leave(s4, call.reg(s4) + 1);
        goto checkEnd;
    }
fallingSound:
    call.move(a0, s6);
    call.move(a1, s4);
    call.leave(a2, 1);
    if (call.callGuest(8, kStartElevatorSound, kAfterStartElevatorSound2)) return;
afterStartElevatorSound2:
    call.leave(s4, call.reg(s4) + 1);
    goto checkEnd;
stateFalling:
     if (call.callGuest(8, kTimerGetFieldsLastFrame, kAfterTimerGetFieldsLastFrame3)) return;
afterTimerGetFieldsLastFrame3:
    {
        a0Value14 = call.reg(s7) + call.reg(s0);
        const uint32_t timers3 = element<&Elevator::timers>(a0Value14);
        timers7 = timers3 - call.reg(v0);
        element<&Elevator::timers>(a0Value14) = timers7;
        call.leave(v1, timers7);
        call.leave(a0, a0Value14);
    }
    if (static_cast<int64_t>(wide(timers7)) <= 0)
    {
        call.leave(v0, call.reg(s5) + call.reg(s2));
        element<&Elevator::timers>(a0Value14) = 0;
        element<&Elevator::states>(call.reg(v0)) = 0;
    }
    {
        const uint32_t game3 = sdata->game;
        const uint32_t v0Value10 = game3 + 0x1b0000u;
        // type: v0Value10 TheGame 0x1b0000
        level5 = fieldAt<&TheGame::level>(v0Value10 + 0x3db0);
        call.leave(v0, 0x11);
        call.leave(v1, level5);
        call.leave(a0, 5);
    }
    if (wide(level5) != 5ull)
    {
        if (wide(level5) != 0x11ull)
        {
            call.leave(s4, call.reg(s4) + 1);
            goto checkEnd;
        }
    }
    call.move(a0, s6);
    if (call.callGuest(8, kUpdateElevatorLoweringSound, kAfterUpdateElevatorLoweringSound)) return;
afterUpdateElevatorLoweringSound:
    call.leave(s4, call.reg(s4) + 1);
    goto checkEnd;
stateOverload:
    {
        const uint32_t v0Value11 = call.reg(fp) + call.reg(s0);
        cars2 = element<&Elevator::cars>(v0Value11);
        call.leave(v0, v0Value11);
    }
    {
        const bool c = wide(cars2) == 0;
        call.leave(v1, call.reg(s7) + call.reg(s2));
        if (!c)
        {
            call.leave(v0, 0x3c);
            element<&Elevator::timers>(call.reg(v1)) = 0x3cu;
            goto next;
        }
    }
    call.leave(s1, call.reg(s7) + call.reg(s2));
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kAfterTimerGetFieldsLastFrame4)) return;
afterTimerGetFieldsLastFrame4:
    {
        const uint32_t timers4 = element<&Elevator::timers>(call.reg(s1));
        timers8 = timers4 - call.reg(v0);
        element<&Elevator::timers>(call.reg(s1)) = timers8;
        call.leave(v1, timers8);
    }
    if (static_cast<int64_t>(wide(timers8)) > 0)
        goto next;
    call.leave(v0, 0xc);
    call.leave64(s0, bozo::mult(ctx->hi, ctx->lo, call.reg(s4), 0xcu));
    {
        const uint32_t savedLift = as<ElevatorElevatorCheckFrame>(call.sp())->savedLift;
        const uint32_t animHandle2 = savedLift + call.reg(s0);
        charInstance = as<AnimHandle>(animHandle2)->charInstance;
        a0Value15 = call.reg(s0) + 0xb0;
        call.leave(v0, charInstance);
        call.leave(v1, animHandle2);
        call.leave(a0, a0Value15);
    }
    if (wide(charInstance) != 0)
    {
        call.leave(a1, 0);
        call.leave(a0, self + a0Value15);
        if (call.callGuest(8, kAnimationStartReverse, kAfterAnimationStartReverse1)) return;
    afterAnimationStartReverse1:
        {
            const uint32_t a0Value16 = call.reg(s0) + 0x170;
            const uint32_t handle3 = self + a0Value16;
            call.leave(a0, handle3);
            call.leave(a1, 0);
        }
        if (call.callGuest(8, kAnimationStartReverse, kAfterAnimationStartReverse2)) return;
    afterAnimationStartReverse2:
        call.leave(a0, call.reg(s5) + call.reg(s2));
    }
    else
    {
        {
            const uint32_t savedDrop = as<ElevatorElevatorCheckFrame>(call.sp())->savedDrop;
            const uint32_t animHandle = savedDrop + call.reg(s0);
            charInstance2 = as<AnimHandle>(animHandle)->charInstance;
            const uint32_t a0Value18 = call.reg(s0) + 0xe0;
            call.leave(v0, animHandle);
            call.leave(v1, charInstance2);
            call.leave(a0, a0Value18);
        }
        if (wide(charInstance2) == 0)
            goto free;
        call.leave(a0, self + call.reg(a0));
        if (call.callGuest(8, kAnimationResume, kAfterAnimationResume1)) return;
    afterAnimationResume1:
        {
            const uint32_t a0Value19 = call.reg(s0) + 0x1a0;
            const uint32_t handle4 = self + a0Value19;
            call.leave(a0, handle4);
        }
        if (call.callGuest(8, kAnimationResume, kAfterAnimationResume2)) return;
    afterAnimationResume2:
        call.leave(a0, call.reg(s5) + call.reg(s2));
    }
    {
        call.write<uint32_t>(call.reg(a0), 4u);
        element<&Elevator::timers>(call.reg(s1)) = 0x78u;
        call.leave(v0, 4);
        call.leave(v1, 0x78);
    }
    goto next;
free:
    {
        call.leave(v0, 0x4e0000);
        call.leave(a0, 0x4e5060u);
    }
    if (call.callGuest(8, kPrintf21d1c8, kAfterReport)) return;
afterReport:
    call.leave(v1, call.reg(s5) + call.reg(s2));
    element<&Elevator::timers>(call.reg(s1)) = 0;
clearState:
    call.write<uint32_t>(call.reg(v1), 0);
next:
    call.leave(s4, call.reg(s4) + 1);
checkEnd:
    call.leave(v0, static_cast<int64_t>(call.reg64(s4)) < 4);
    call.leave(s2, call.reg(s4) << 2);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kNextElevator)) return;
        goto nextElevator;
    }
    return finish();
}
TMB_RESUMES(0x128da0, 0x128df8u, 0x128e28u, 0x128e40u, 0x128e68u, 0x128e78u, 0x128eb8u, 0x128ed0u, 0x128ee4u, 0x128ef8u, 0x128f44u, 0x128f7cu, 0x128f84u, 0x128f94u, 0x128fa4u, 0x128facu, 0x128fc0u, 0x128fc8u, 0x128fd0u, 0x128ff8u, 0x129008u, 0x12904cu, 0x129064u, 0x12906cu, 0x129074u, 0x1290c0u, 0x1290c8u, 0x1290ecu, 0x129124u, 0x129134u, 0x129158u, 0x129164u, 0x129188u, 0x129194u);
TMB_WAITS(0x128da0);

// void Elevator::ElevatorOverload(int i): an elevator overloaded (state +0x1d0 + 4i not already 5). A rising lift
// (+0x50 + 12i running) is paused with its two handles (+0x50, +0x110) saved to +0xb0 / +0x170 (12 bytes each, via
// ldl/ldr/sdl/sdr); else a dropping one (+0x80, +0x140) to +0xe0 / +0x1a0; else the saves are cleared. State 5.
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
            const uint64_t a0Value = call.reg64(a0);
            const uint32_t s4Value = call.reg(a1) << 2;
            const uint32_t s3Value = static_cast<uint32_t>(a0Value) + 0x1d0;
            const uint32_t v0Value = s3Value + s4Value;
            states = element<&Elevator::states>(v0Value);
            const uint64_t s1Value = a0Value;
            self = static_cast<uint32_t>(s1Value);
            call.leave(v0, 0xc);
            call.leave(v1, states);
            call.leave(a0, 5);
            call.leave64(s1, s1Value);
            call.leave(s3, s3Value);
            call.leave(s4, s4Value);
        }
    }
    if (wide(states) == 5ull)
        goto done;
    call.leave64(s0, bozo::mult(ctx->hi, ctx->lo, call.reg(a1), call.reg(v0)));
    {
        const uint32_t v1Value = call.reg(s0) + 0x50;
        const uint32_t s2Value = self + v1Value;
        call.leave(v1, v1Value);
        call.leave(a0, s2Value);
        call.leave(s2, s2Value);
    }
    if (call.callGuest(8, kAnimationIsRunning, kAfterAnimationIsRunning1)) return;
afterAnimationIsRunning1:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.reg(s0) + self);
        if (c)
            goto checkDrop;
    }
    {
        const uint64_t v1Value3 = tmb::decomp::lifted::ldl(call, (call.reg(v0) + 0x57), call.reg64(v1));
        const uint64_t v1Value4 = tmb::decomp::lifted::ldr(call, (call.reg(v0) + 0x50), v1Value3);
        const uint32_t indexWord = as<AnimHandle>(call.reg(v0) + 0x50)->indexWord;
        tmb::decomp::lifted::sdl(call, (call.reg(v0) + 0xb7), v1Value4);
        tmb::decomp::lifted::sdr(call, (call.reg(v0) + 0xb0), v1Value4);
        as<AnimHandle>(call.reg(v0) + 0xb0)->indexWord = indexWord;
        const uint64_t v1Value5 = tmb::decomp::lifted::ldl(call, (call.reg(v0) + 0x117), v1Value4);
        const uint64_t v1Value6 = tmb::decomp::lifted::ldr(call, (call.reg(v0) + 0x110), v1Value5);
        const uint32_t indexWord2 = as<AnimHandle>(call.reg(v0) + 0x110)->indexWord;
        tmb::decomp::lifted::sdl(call, (call.reg(v0) + 0x177), v1Value6);
        tmb::decomp::lifted::sdr(call, (call.reg(v0) + 0x170), v1Value6);
        as<AnimHandle>(call.reg(v0) + 0x170)->indexWord = indexWord2;
        const uint64_t handle = call.reg64(s2);
        call.leave64(v1, v1Value6);
        call.leave64(a0, handle);
        call.leave(a1, indexWord2);
    }
    if (call.callGuest(8, kAnimationPause, kAfterAnimationPause1)) return;
afterAnimationPause1:
    call.leave(a0, call.reg(s0) + 0x110);
    goto pauseSecond;
checkDrop:
    {
        const uint32_t v0Value2 = call.reg(s0) + 0x80;
        const uint32_t s2Value2 = self + v0Value2;
        call.leave(v0, v0Value2);
        call.leave(a0, s2Value2);
        call.leave(s2, s2Value2);
    }
    if (call.callGuest(8, kAnimationIsRunning, kAfterAnimationIsRunning2)) return;
afterAnimationIsRunning2:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.reg(s0) + self);
        if (c)
            goto noLift;
    }
    {
        const uint64_t v1Value7 = tmb::decomp::lifted::ldl(call, (call.reg(v0) + 0x87), call.reg64(v1));
        const uint64_t v1Value8 = tmb::decomp::lifted::ldr(call, (call.reg(v0) + 0x80), v1Value7);
        const uint32_t indexWord3 = as<AnimHandle>(call.reg(v0) + 0x80)->indexWord;
        tmb::decomp::lifted::sdl(call, (call.reg(v0) + 0xe7), v1Value8);
        tmb::decomp::lifted::sdr(call, (call.reg(v0) + 0xe0), v1Value8);
        as<AnimHandle>(call.reg(v0) + 0xe0)->indexWord = indexWord3;
        const uint64_t v1Value9 = tmb::decomp::lifted::ldl(call, (call.reg(v0) + 0x147), v1Value8);
        const uint64_t v1Value10 = tmb::decomp::lifted::ldr(call, (call.reg(v0) + 0x140), v1Value9);
        const uint32_t indexWord4 = as<AnimHandle>(call.reg(v0) + 0x140)->indexWord;
        tmb::decomp::lifted::sdl(call, (call.reg(v0) + 0x1a7), v1Value10);
        tmb::decomp::lifted::sdr(call, (call.reg(v0) + 0x1a0), v1Value10);
        as<AnimHandle>(call.reg(v0) + 0x1a0)->indexWord = indexWord4;
        const uint64_t handle2 = call.reg64(s2);
        call.leave64(v1, v1Value10);
        call.leave64(a0, handle2);
        call.leave(a1, indexWord4);
    }
    if (call.callGuest(8, kAnimationPause, kAfterAnimationPause2)) return;
afterAnimationPause2:
    call.leave(a0, call.reg(s0) + 0x140);
pauseSecond:
    call.leave(a0, self + call.reg(a0));
    if (call.callGuest(8, kAnimationPause, kAfterAnimationPause3)) return;
afterAnimationPause3:
    call.leave(v1, call.reg(s3) + call.reg(s4));
    goto overloaded;
noLift:
    {
        const uint32_t animHandle = self + call.reg(s0);
        as<AnimHandle>(animHandle + 0xb0)->charInstance = 0;
        as<AnimHandle>(animHandle + 0xe0)->charInstance = 0;
        as<AnimHandle>(animHandle + 0x170)->charInstance = 0;
        as<AnimHandle>(animHandle + 0x1a0)->charInstance = 0;
        const uint32_t v1Value2 = call.reg(s3) + call.reg(s4);
        call.leave(v1, v1Value2);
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
