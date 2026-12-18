// TMB decompilation: game, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// GetCameraMaxHeight__7TheGameP8_fvector
TMB_ROUTINE(0x131a00, "GetCameraMaxHeight__7TheGameP8_fvector", leaf, f0)
{
    const float value = call.read<float>(0x4f7f00u);
    call.retFloat(value);
}

// RegisterFodderLock__7TheGameP8_fvector
TMB_ROUTINE(0x133eb0, "RegisterFodderLock__7TheGameP8_fvector", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const int32_t value = call.read<int32_t>((call.arg(0) + 0x1b0000u) + 0x3d70u);
    call.write<int32_t>((call.arg(0) + 0x1b0000u) + 0x3d70u, static_cast<int32_t>(value + 0x1u));
    call.write<int32_t>(((call.arg(0) + 0x1b0000u) + (value << 2)) + 0x3be0u, static_cast<int32_t>(call.arg(1)));
    call.ret(value + 0x1u);

    // The registers the original leaves.
    call.leave(3, ((arg0 + 0x1b0000u) + (value << 2))); // v1
    call.leave(4, (arg0 + 0x1b0000u)); // a0
}

// bool IsInteractiveAVehicle(TheGame *game, int id, int *index): the id among the game's vehicles' (their count at
// +0x1b3db4, the ids from +0x1b3de8); *index its place. a3 the index, t0 the answer.
TMB_ROUTINE(0x133e00, "IsInteractiveAVehicle__7TheGameiPi", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8
    };
    constexpr uint32_t kGame = 0x1b0000, kNext = 0x133e30;
    const auto found = [&] {
        call.write<uint32_t>(call.arg(2), call.reg(a3));
        call.leave(t0, 1);
        call.ret(1);
    };
    if (call.from != kNext)
    {
        call.leave(a3, 0);
        call.leave(v1, call.arg(0) + kGame);
        call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x3db4));
        call.leave(t0, 0);
        if (static_cast<int32_t>(call.reg(v0)) <= 0)
            return call.ret(0);
        call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x3de8));
        call.leave(v1, kGame);
        if (call.reg64(v0) == call.reg64(a1))
            return found();
    }
    for (;;)
    {
        call.leave(a3, call.reg(a3) + 1);
        call.leave(v1, call.arg(0) + call.reg(v1));
        const int32_t count = call.read<int32_t>(call.reg(v1) + 0x3db4);
        const bool more = static_cast<int32_t>(call.reg(a3)) < count;
        call.leave(v0, call.reg(a3) << 2);
        if (!more)
            return call.move(v0, t0);
        call.leave(v0, call.reg(v1) + call.reg(v0));
        call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x3de8));
        const bool other = call.reg64(v1) != call.reg64(a1);
        call.leave(v1, kGame);
        if (!other)
            return found();
        if (call.checkpoint(32, kNext))
            return;
    }
}
TMB_RESUMES(0x133e00, 0x133e30u);

// Vehicle *GetVehicleFromName(TheGame *game, int name, int variant): the game's vehicle (0x2d00 bytes each from the
// game, their count at +0x1b3db4) with that name (+0x20a8) and variant (+0x20a4); 0 when none. t0 the next index,
// t1 the answer, a3 the vehicle looked at.
TMB_ROUTINE(0x130e48, "GetVehicleFromName__7TheGameii", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9
    };
    constexpr uint32_t kGame = 0x1b0000, kVehicle = 0x2d00;
    enum : uint32_t
    {
        kNextName = 0x130e80, kNext = 0x130e84
    };
    const uint32_t game = call.arg(0);
    switch (call.from)
    {
    case kNextName: goto nextName;
    case kNext: goto next;
    default: break;
    }
    call.leave(t0, 0);
    call.leave(v0, game + kGame);
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x3db4));
    call.leave(t1, 0);
    if (static_cast<int32_t>(call.reg(v1)) <= 0)
        return call.ret(0);
    call.leave(v0, call.read<uint32_t>(game + 0x20a8));
    call.leave(v1, kGame);
    if (call.reg64(v0) == call.reg64(a1))
    {
        call.leave(v0, call.read<uint32_t>(game + 0x20a4));
        const bool other = call.reg64(v0) != call.reg64(a2);
        call.leave(t0, call.reg(t0) + 1);
        if (!other)
        {
            call.move(t1, a0);
            return call.move(v0, t1);
        }
        goto next;
    }
nextName:
    call.leave(t0, call.reg(t0) + 1);
next:
    {
        call.leave(v1, game + call.reg(v1));
        const bool more = static_cast<int32_t>(call.reg(t0)) < call.read<int32_t>(call.reg(v1) + 0x3db4);
        call.leave(v0, kVehicle);
        if (!more)
            return call.move(v0, t1);
        call.leave(v1, static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, call.reg(t0), kVehicle)));
        call.leave(a3, call.reg(v1) + game);
        call.leave(v1, call.read<uint32_t>(call.reg(a3) + 0x20a8));
        const bool otherName = call.reg64(v1) != call.reg64(a1);
        call.leave(v1, kGame);
        if (otherName)
        {
            if (call.checkpoint(32, kNextName))
                return;
            goto nextName;
        }
        call.leave(v0, call.read<uint32_t>(call.reg(a3) + 0x20a4));
        const bool otherVariant = call.reg64(v0) != call.reg64(a2);
        call.leave(t0, call.reg(t0) + 1);
        if (otherVariant)
        {
            if (call.checkpoint(32, kNext))
                return;
            goto next;
        }
    }
    call.move(t1, a3);
    call.move(v0, t1);
}
TMB_RESUMES(0x130e48, 0x130e80u, 0x130e84u);
