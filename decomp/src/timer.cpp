// TMB decompilation: timer.c's accessors (the frame clock) and tod.c's (time of day).
#include "globals.h"
#include "tmb/decomp/ps2float.h"
#include "symbols.h"
#include "tmb/decomp/routine.h"

namespace g = tmb::decomp::globals;
namespace ps2 = tmb::decomp::ps2;

// int timerGetUpdateRate(void)
TMB_ROUTINE(0x1f6a40, "timerGetUpdateRate__Fv", leaf, v0)
{
    call.ret(call.read<int32_t>(g::lastFrameHZ));
}

// int timerGetFieldCount(void)
TMB_ROUTINE(0x1f6a48, "timerGetFieldCount__Fv", leaf, v0)
{
    call.ret(call.read<int32_t>(g::fieldCount));
}

// int timerGetFieldsLastFrame(void)
TMB_ROUTINE(0x1f6a50, "timerGetFieldsLastFrame__Fv", leaf, v0)
{
    call.ret(call.read<int32_t>(g::fieldsLastFrame));
}

// float timerGetFrameTime(void): the last frame's length in fields' worth of tics (576 tics a field).
TMB_ROUTINE(0x1f6b38, "timerGetFrameTime__Fv", leaf, f0)
{
    const float tics = ps2::fromInt(call.read<int32_t>(g::lastFrameTics));
    constexpr uint32_t k576 = 0x44100000u; // 576.0f
    call.retFloat(ps2::div(tics, ps2::value(k576)));

    // Left behind: the constant's register and the converted tics.
    call.leave(1, k576);
    call.leaveF(1, tics);
}

// float timerGetOverloadScale(void)
TMB_ROUTINE(0x1f6b50, "timerGetOverloadScale__Fv", leaf, f0)
{
    call.retBits(call.read<uint32_t>(g::overloadScaleValue));
}

// int todActive(void)
TMB_ROUTINE(0x1f7c00, "todActive__Fv", leaf, v0)
{
    call.ret(call.read<int32_t>(g::todTimeOfDayOn));
}

// int todSetTimeActive(void)
TMB_ROUTINE(0x1f7c08, "todSetTimeActive__Fv", leaf, v0)
{
    call.ret(call.read<int32_t>(g::todSetTimeOfDay));
}

// timerSetFieldsLastFrame(int)
TMB_ROUTINE(0x1f6a58, "timerSetFieldsLastFrame__Fi", leaf, v0)
{
    const int32_t value = call.read<int32_t>(0x4fbf84u);
    call.write<int32_t>(0x4fbf78u, static_cast<int32_t>(call.arg(0)));
    call.write<int32_t>(0x4fbf80u, static_cast<int32_t>(value));
    call.ret(value);
}

// timerGetFrameStart()
TMB_ROUTINE(0x1f6b30, "timerGetFrameStart__Fv", leaf, v0)
{
    const int32_t value = call.read<int32_t>(0x4fbf90u);
    call.ret(value);
}

// timerGetMinUpdateRate()
TMB_ROUTINE(0x1f6b28, "timerGetMinUpdateRate__Fv", leaf, v0)
{
    const int32_t value = call.read<int32_t>(0x4fbf9cu);
    call.ret(value);
}
