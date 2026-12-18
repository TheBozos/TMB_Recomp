// TMB decompilation: elevator. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// void Elevator::ElevatorClearHits(void): clears the four words at +0x4c down to +0x40 (a0 walks them, v0 counts 3
// down to -1).
TMB_ROUTINE(0x128d70, "ElevatorClearHits__8Elevator", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4
    };
    constexpr uint32_t kNext = 0x128d78;
    if (call.from == 0)
    {
        call.leave(a0, call.arg(0) + 0x4c);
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    constexpr uint32_t kOverload = 0x129358, kModeOffset = 0x1b3db0;
    const uint32_t hit = call.arg(1);
    const uint32_t game = call.read<uint32_t>(sym::game);
    call.leave(a2, game);
    call.move(a3, a0);
    const uint32_t mode = call.read<uint32_t>(game + kModeOffset);
    const uint32_t id = call.read<uint16_t>(hit + 0x2e);
    uint32_t base = 0x12c9;
    if (mode == 7)
        base = 0x12c0;
    else if (mode == 10)
        base = 0x12c7;
    call.leave(a1, id - base);
    call.leave(v0, game + 0x1b0000);
    call.leave(v1, call.read<uint32_t>(game + kModeOffset));
    call.leave(a0, 5);
    if (call.reg(v1) == 5)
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kSmoothEasyIn = 0x1ee1c8, kEasedX = 0x129524, kEasedY = 0x129540
    };
    constexpr uint32_t kRate = 0x4f7cf8, kLimit = 0x4f7cfc;
    uint32_t *f = call.ctx->fu;
    const auto finish = [&] {
        call.close64(0, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
        f[21] = call.read<uint32_t>(call.sp() + 0x38);
        f[20] = call.read<uint32_t>(call.sp() + 0x30);
        call.leave(29, call.sp() + 0x40);
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x40, {{s1, 0x10}, {ra, 0x20}, {s0, 0}});
        call.write<uint32_t>(call.sp() + 0x38, f[21]);
        call.write<uint32_t>(call.sp() + 0x30, f[20]);
        call.move(a3, a0);
        const uint32_t slot = call.arg(1);
        call.leave(v1, slot << 2);
        call.leave(v0, call.reg(a3) + 0x40);
        call.leave(s1, call.reg(v0) + call.reg(v1));
        call.leave(a2, call.read<uint32_t>(call.reg(s1)));
        call.leave(v0, call.read<uint32_t>(sym::game));
        if (call.reg64(a2) == 0)
            return finish();
        call.leave(v1, 0x1b0000);
        call.leave(a0, 5);
        call.leave(v0, call.reg(v0) + call.reg(v1));
        call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x3db0));
        const uint32_t mode = call.reg(v1);
        call.leave(v0, 0x11);
        if (mode != 5)
        {
            call.leave(s0, slot << 4);
            if (mode != 0x11)
            {
                call.leave(v0, call.read<uint8_t>(call.reg(a2) + 0x58b));
                if (call.reg64(v0) != 0)
                    return finish();
            }
        }
        call.leave(s0, slot << 4);
        f[21] = call.read<uint32_t>(kRate);
        call.leave(s0, call.reg(a3) + call.reg(s0));
        f[20] = call.read<uint32_t>(kLimit);
        f[12] = call.read<uint32_t>(call.reg(a2) + 0x1d0);
        f[14] = f[21];
        f[13] = call.read<uint32_t>(call.reg(s0));
        f[15] = f[20];
        if (call.callGuest(8, kSmoothEasyIn, kEasedX))
            return;
    }
        [[fallthrough]];
    case kEasedX:
        call.leave(v0, call.read<uint32_t>(call.reg(s1)));
        f[14] = f[21];
        f[15] = f[20];
        call.write<uint32_t>(call.reg(v0) + 0x1d0, f[0]);
        f[12] = call.read<uint32_t>(call.reg(v0) + 0x1d4);
        f[13] = call.read<uint32_t>(call.reg(s0) + 0x4);
        if (call.callGuest(8, kSmoothEasyIn, kEasedY))
            return;
        [[fallthrough]];
    case kEasedY:
        call.leave(v0, call.read<uint32_t>(call.reg(s1)));
        call.write<uint32_t>(call.reg(v0) + 0x1d4, f[0]);
        call.write<uint32_t>(call.reg(v0) + 0x2c4, 0);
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kOverload = 0x129358, kOverloaded = 0x129270
    };
    constexpr uint32_t kModeOffset = 0x1b3db0;
    const auto finish = [&] { call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    if (call.from == 0)
    {
        call.open64(0x40, {{s1, 0x10}, {ra, 0x30}, {s2, 0x20}, {s0, 0}});
        const uint32_t game = call.read<uint32_t>(sym::game);
        call.leave(a3, game);
        call.leave(v1, call.read<uint32_t>(game + kModeOffset));
        call.move(s1, a0);
        const uint32_t mode = call.reg(v1);
        const uint32_t id = call.read<uint16_t>(call.arg(1) + 0x4);
        call.leave(v0, id);
        uint32_t base = 0x12c9;
        if (mode == 7)
            base = 0x12c0;
        else if (mode == 10)
            base = 0x12c7;
        call.leave(a1, id - base);
        call.leave(s0, call.reg(a1) << 2);
        call.leave(v0, call.reg(s1) + 0x40 + call.reg(s0));
        call.leave(v1, call.read<uint32_t>(call.reg(v0)));
        call.move(s2, s0);
        if (call.reg64(v1) == 0)
            call.write<uint32_t>(call.reg(v0), call.arg(2));
        else
        {
            const bool same = call.reg64(v1) == call.reg64(a2);
            call.leave(v0, 0x1b0000);
            if (!same)
            {
                call.leave(a0, 5);
                call.leave(v0, game + 0x1b0000);
                call.leave(v1, call.read<uint32_t>(game + kModeOffset));
                const bool five = call.reg(v1) == 5;
                call.leave(v0, call.reg(s1) + 0x1d0);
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
    const uint32_t self = call.reg(s1);
    call.leave(v0, self + 0x1d0);
    call.leave(a1, call.reg(v0) + call.reg(s2));
    call.leave(v1, call.read<uint32_t>(call.reg(a1)));
    call.leave(v0, 3);
    if (call.reg64(v1) == 0)
    {
        call.leave(v0, self + call.reg(s0));
        call.leave(v1, 15);
        call.leave(a0, 1);
        call.write<uint32_t>(call.reg(v0) + 0x1e0, call.reg(v1));
        call.write<uint32_t>(call.reg(a1), call.reg(a0));
        return finish();
    }
    if (call.reg64(v1) != 3)
        return finish();
    const uint32_t game = call.read<uint32_t>(sym::game);
    call.leave(a0, 0x1b0000);
    call.leave(a1, 7);
    call.leave(v0, game + 0x1b0000);
    call.leave(v1, call.read<uint32_t>(game + kModeOffset));
    const bool seven = call.reg(v1) == 7;
    call.leave(v0, self + call.reg(s0));
    if (!seven)
        call.write<uint32_t>(call.reg(v0) + 0x1e0, 0);
    else
    {
        call.leave(v1, self + call.reg(s0));
        call.leave(v0, 0x3c);
        call.write<uint32_t>(call.reg(v1) + 0x1e0, call.reg(v0));
    }
    finish();
}
TMB_RESUMES(0x1291d8, 0x129270u);
TMB_WAITS(0x1291d8);
