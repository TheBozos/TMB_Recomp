// TMB decompilation: hud, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// Hud::InitForReplay()
TMB_ROUTINE(0x13d8e8, "InitForReplay__3Hud", leaf, v0)
{
    call.write<int32_t>(call.arg(0) + 0x9ccu, 0);
    call.write<int32_t>(call.arg(0) + 0x9e4u, 10);
    call.write<int32_t>(call.arg(0) + 0x9d4u, 0);
    call.write<int32_t>(call.arg(0) + 0x9d8u, 10);
    call.write<int32_t>(call.arg(0) + 0x9dcu, 0);
    call.ret(0xau);
}

// Hud::ResetDBElements()
TMB_ROUTINE(0x140278, "ResetDBElements__3Hud", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x99cu);
    call.write<int8_t>(value + 0x8u, 1);
    const int32_t value2 = call.read<int32_t>(call.arg(0) + 0x9a0u);
    call.write<int8_t>(value2 + 0x8u, 1);
    const int32_t value3 = call.read<int32_t>(call.arg(0) + 0x9a4u);
    call.write<int8_t>(value3 + 0x8u, 1);
    const int32_t value4 = call.read<int32_t>(call.arg(0) + 0x9a8u);
    call.write<int8_t>(value4 + 0x8u, 1);
    call.ret(value3);

    // The registers the original leaves.
    call.leave(3, value4); // v1
    call.leave(5, 1u); // a1
}

// __3Hud
TMB_ROUTINE(0x13aca0, "__3Hud", leaf, v0)
{
    call.write<int32_t>(call.arg(0) + 0x7fcu, 0);
    call.ret(call.arg(0));
}

// Hud::toggleWeaponDisplay()
TMB_ROUTINE(0x13cc70, "toggleWeaponDisplay__3Hud", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x7fcu);
    if (static_cast<int32_t>(value) != 0)
    {
        call.write<int32_t>(call.arg(0) + 0x7fcu, 0);
        call.ret(1u);
    }
    else
    {
        call.write<int32_t>(call.arg(0) + 0x7fcu, 1);
        call.ret(1u);
    }
}

// void Hud::GetIdColor(int id, unsigned char *r, unsigned char *g, unsigned char *b): a player id's colour (ids
// 0x20 to 0x220, a step of 0x20; 0x13e2 grey; anything else white). Registers as the original leaves them: v0 the red,
// a0 the green, v1 the blue (ids 0x1c0, 0x1e0 and 0x220: v1 the green, the blue 0). Most colours pass a checkpoint
// between the red and the rest (the original's shared tail).
TMB_ROUTINE(0x140828, "GetIdColor__3HudiPUcT2T2", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a2 = 6, a3 = 7, t0 = 8
    };
    enum : uint32_t
    {
        kGreenBlue = 0x140960, kNoBlue = 0x140a78
    };
    struct Colour
    {
        uint32_t id;
        uint8_t r, g, b;
    };
    static constexpr Colour kColours[] = {
        {0x40, 0xdd, 0xbf, 0x28},  {0x60, 0x34, 0x42, 0xff},  {0x80, 0x5f, 0xaa, 0xba},  {0xa0, 0x84, 0x47, 0x1b},
        {0xc0, 0xd0, 0x8f, 0xcd},  {0xe0, 0xcc, 0xb9, 0xe1},  {0x100, 0x7a, 0x64, 0x3d}, {0x120, 0x75, 0x3d, 0xb4},
        {0x140, 0xa4, 0x1f, 0x26}, {0x160, 0x4e, 0x44, 0x99}, {0x180, 0x7f, 0xa1, 0x5c}, {0x1a0, 0x4b, 0xe9, 0x47},
        {0x200, 0xa4, 0x1f, 0x26},
    };
    const uint32_t r = call.arg(2), g = call.arg(3), b = call.arg(4);
    const auto store = [&](uint32_t red, uint32_t green, uint32_t blue) {
        call.write<uint8_t>(r, static_cast<uint8_t>(red));
        call.write<uint8_t>(g, static_cast<uint8_t>(green));
        call.write<uint8_t>(b, static_cast<uint8_t>(blue));
    };
    const auto greenBlue = [&] {
        call.write<uint8_t>(g, static_cast<uint8_t>(call.reg(a0)));
        call.write<uint8_t>(b, static_cast<uint8_t>(call.reg(v1)));
    };
    const auto noBlue = [&] { store(call.reg(v0), call.reg(v1), 0); };
    switch (call.from)
    {
    case kGreenBlue: return greenBlue();
    case kNoBlue: return noBlue();
    default: break;
    }

    const int64_t id = static_cast<int64_t>(call.reg64(5));
    for (const Colour &c : kColours)
        if (id == c.id)
        {
            call.leave(v0, c.r);
            call.leave(a0, c.g);
            call.write<uint8_t>(r, c.r);
            call.leave(v1, c.b);
            if (!call.checkpoint(32, kGreenBlue))
                greenBlue();
            return;
        }
    switch (id)
    {
    case 0x20:
        call.leave(v0, 0x31);
        call.leave(a0, 0x5b);
        call.write<uint8_t>(r, 0x31);
        call.leave(v1, 1);
        return greenBlue();
    case 0x1c0:
        call.leave(v0, 0x86);
        call.leave(v1, 0x5c);
        return noBlue();
    case 0x1e0:
    case 0x220:
        call.leave(v0, 0xff);
        call.leave(v1, 0x60);
        if (!call.checkpoint(32, kNoBlue))
            noBlue();
        return;
    case 0x13e2:
        call.leave(v0, 0x64);
        return store(0x64, 0x64, 0x64);
    default:
        call.leave(v0, 0xff);
        return store(0xff, 0xff, 0xff);
    }
}
TMB_RESUMES(0x140828, 0x140960u, 0x140a78u);

// void Hud::GetBlipColor(int id, int slot): a player id's colour into the slot's red, green and blue bytes
// (this + 0x340, + 0x3a4, + 0x408, one per slot), by GetIdColor (jumped to).
TMB_ROUTINE(0x140808, "GetBlipColor__3Hudii", calls, none)
{
    enum
    {
        a0 = 4, a2 = 6, a3 = 7, t0 = 8
    };
    const uint32_t hud = call.reg(a0), slot = call.reg(a2);
    call.leave(t0, hud + slot + 0x408);
    call.leave(a2, hud + slot + 0x340);
    call.leave(a3, hud + slot + 0x3a4);
    call.jumpGuest(0x140828); // GetIdColor
}
