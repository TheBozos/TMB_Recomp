// TMB decompilation: skidmark, the tire marks. Written by hand from the lifted routines; the rest of the file stays
// lifted.
#include "tmb/decomp/routine.h"

#include <cstdint>

using tmb::decomp::Call;

// bool skidmarkValidSkidMaterial(Vehicle *vehicle, _tireDat *tire): a tire leaves a mark unless it is in the air
// (+0xb8), on materials 29 to 31 (+0xa0), or, for vehicle 0x160 (+0x20a8), with any of its four parts (0xf0 bytes
// each from +0x1b70) set, or with the flag at +0x23bc set and state 2 at +0x2470. a2 the answer; a1 counts the parts,
// v1 walks them.
TMB_ROUTINE(0x168e78, "skidmarkValidSkidMaterial__7VehicleP8_tireDat", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    constexpr uint32_t kPart = 0x168eb8;
    const uint32_t vehicle = call.arg(0);
    const auto none = [&] {
        call.leave(a2, 0);
        call.ret(0);
    };
    if (call.from != kPart)
    {
        const uint32_t tire = call.arg(1);
        call.leave(v0, call.read<uint32_t>(tire + 0xb8));
        call.leave(a2, 1);
        if (call.reg64(v0) != 0)
            return none();
        const uint16_t material = call.read<uint16_t>(tire + 0xa0);
        const bool noMark = static_cast<uint32_t>(material) - 29 < 3;
        call.leave(v0, noMark);
        if (noMark)
            return none();
        call.leave(v1, call.read<uint32_t>(vehicle + 0x20a8));
        const bool other = call.reg(v1) != 0x160;
        call.leave(v0, 0x160);
        call.leave(v1, vehicle + 0x1b70);
        if (other)
            return call.move(v0, a2);
        call.leave(a3, call.read<uint32_t>(vehicle + 0x23bc));
        call.leave(a1, 3);
    }
    for (;;)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(v1)));
        call.leave(a1, call.reg(a1) - 1);
        call.leave(v1, call.reg(v1) + 0xf0);
        if (call.reg64(v0) != 0)
            call.leave(a2, 0);
        if (static_cast<int32_t>(call.reg(a1)) < 0)
            break;
        if (call.checkpoint(32, kPart))
            return;
    }
    if (call.reg64(a3) != 0)
    {
        call.leave(v0, call.read<uint32_t>(vehicle + 0x2470) ^ 2);
        if (call.reg64(v0) == 0)
            call.leave(a2, 0);
    }
    call.move(v0, a2);
}
TMB_RESUMES(0x168e78, 0x168eb8u);
