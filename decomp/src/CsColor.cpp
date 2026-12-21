// TMB decompilation: CsColor.c, the colour correction: one record (CsColor::Data: on or off, contrast, brightness)
// with getters and debug load/save hooks. Written by hand from the lifted routines.
#include "tmb/decomp/routine.h"

#include <cstdint>

using tmb::decomp::Call;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;

namespace
{
    // CsColor::Data
    struct Data
    {
        int32_t enabled;  // +0
        float contrast;   // +4
        float brightness; // +8
    };
    static_assert(sizeof(Data) == 12);

    // The one the game uses: a static the symbol table does not name.
    constexpr uint32_t kCurrent = 0x5043d8;
    constexpr uint32_t kOne = 0x3f800000; // 1.0f
    constexpr uint32_t kPrintf = 0x21d1c8;
    constexpr uint32_t kLoadingText = 0x4f1eb8; // "LOADING CSCOLOR %d\n"
    constexpr uint32_t kSavingText = 0x4f1ed0;  // "SAVING CSCOLOR\n"
    constexpr uint32_t kDataCtor = 0x1c00d0;

    enum Reg
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, ra = 31
    };

    // A record copied as the original copies it (ldl/ldr, lw; sdl/sdr, sw): v0 holds its first 8 bytes, a0 the last 4.
    void copy(const Call &call, uint32_t from, uint32_t to)
    {
        const uint64_t head = call.read<uint64_t>(from);
        const uint32_t tail = call.read<uint32_t>(from + 8);
        call.write<uint64_t>(to, head);
        call.write<uint32_t>(to + 8, tail);
        call.leave64(v0, head);
        call.leave(a0, tail);
        call.leave(v1, kCurrent & 0xffff0000u);
        call.leave(a2, kCurrent);
    }
}

// CsColor::Data::Data(void): off, contrast 1, brightness 0.
TMB_ROUTINE(0x1c00d0, "__Q27CsColor4Data", leaf, v0)
{
    const uint32_t data = call.arg(0);
    const uint32_t self = data;
    call.write<int32_t>(self + 0, 0);
    call.write<uint32_t>(self + 4, kOne);
    call.write<uint32_t>(self + 8, 0);
    call.move(v0, a0);

    call.leave(at, kOne);
    call.leaveFBits(0, kOne);
}

// int CsColor::isEnabled(void)
TMB_ROUTINE(0x1c00f0, "isEnabled__7CsColorv", leaf, v0)
{
    call.ret(call.read<Data>(kCurrent).enabled);

    call.leave(v1, kCurrent & 0xffff0000u);
}

// float CsColor::contrast(void)
TMB_ROUTINE(0x1c0100, "contrast__7CsColorv", leaf, f0)
{
    call.retFloat(call.read<Data>(kCurrent).contrast);

    call.leave(v0, kCurrent & 0xffff0000u);
}

// float CsColor::brightness(void)
TMB_ROUTINE(0x1c0110, "brightness__7CsColorv", leaf, f0)
{
    call.retFloat(call.read<Data>(kCurrent).brightness);

    call.leave(v0, kCurrent & 0xffff0000u);
}

// void CsColor::load(const CsColor::Data *data)
TMB_ROUTINE(0x1c0120, "load__7CsColorPCQ27CsColor4Data", calls, none)
{
    constexpr uint32_t kPrinted = 0x1c0140;
    const RegVar sourceData{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    if (call.from != kPrinted)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.leave(a1, sizeof(Data));
        sourceData.setFull(call.reg64(a0)); // data
        self = sourceData;
        if (call.callGuest(8, kPrintf, kPrinted, {argIn(a0, kLoadingText)}))
            return;
    }
    copy(call, self, kCurrent);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1c0120, 0x1c0140u);

// void CsColor::save(CsColor::Data *data)
TMB_ROUTINE(0x1c0170, "save__7CsColorPQ27CsColor4Data", calls, none)
{
    constexpr uint32_t kPrinted = 0x1c018c;
    const RegVar dataRecord{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    if (call.from != kPrinted)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        dataRecord.setFull(call.reg64(a0)); // data
        self = dataRecord;
        if (call.callGuest(8, kPrintf, kPrinted, {argIn(a0, kSavingText)}))
            return;
    }
    copy(call, kCurrent, self);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1c0170, 0x1c018cu);

// The file's static constructor: the current record's.
TMB_ROUTINE(0x1c01c0, "_GLOBAL_$I$__Q27CsColor4Data", calls, none)
{
    call.jumpGuest(kDataCtor, {argIn(a0, kCurrent)});
}
