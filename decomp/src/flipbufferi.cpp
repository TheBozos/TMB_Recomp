// TMB decompilation: flipbufferi.c, the display flip on the vblank callback: the display buffer switched between
// the odd and even fields. Built without optimisation (a frame pointer, the argument spilled to the frame).
// Written by hand from the lifted routines.
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "records/GameData.h"

#include <bit>
#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::fieldAt;
using tmb::decomp::as;
using tmb::decomp::records::GameData;

namespace
{
    constexpr uint32_t kOddOrEvenFrame = 0x4fc384; // int g_oddOrEvenFrame (a NOTYPE symbol)
    constexpr uint32_t kPutDispEnv = 0x1d6708;     // IncognitoEntertainmentGS::ieGsPutDispEnv(ieGsDBuffDc *, int, int)
    constexpr uint32_t kSyncPath = 0x203c18;       // sceGsSyncPath(int, int)

    enum Reg
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, sp = 29, fp = 30, ra = 31
    };

    // The unoptimised frame: fp = sp, the first argument at 0(fp).
    void enter(const Call &call, uint32_t size, std::initializer_list<Call::Save> saves)
    {
        call.open64(size, saves);
        call.move(fp, sp);
        call.write<uint32_t>(call.reg(fp), call.arg(0));
    }
    void leave(const Call &call, uint32_t size, std::initializer_list<Call::Save> saves)
    {
        call.move(sp, fp);
        call.close64(size, saves);
    }

    // A setter as the unoptimised code makes it: the argument through the frame into the global (lui at; sw).
    void set(const Call &call, uint32_t global)
    {
        enter(call, 0x20, {{fp, 0x10}});
        const int32_t value = call.read<int32_t>(call.reg(fp));
        call.write<int32_t>(global, value);
        call.leave(v0, static_cast<uint32_t>(value));
        call.leave(at, (global + 0x8000u) & 0xffff0000u);
        leave(call, 0x20, {{fp, 0x10}});
    }
}

// void setFlipBufActive(bool on)
TMB_ROUTINE(0x12acc8, "setFlipBufActive__Fb", leaf, none)
{
    set(call, sym::g_flpBufActive);
}
TMB_WAITS(0x12acc8);

// void setFlipOddEven(int field)
TMB_ROUTINE(0x12ad08, "setFlipOddEven__Fi", leaf, none)
{
    set(call, kOddOrEvenFrame);
}
TMB_WAITS(0x12ad08);

// int iFlipBufferCB(int): while flipping is on, the display environment of this field's buffer, then the other field.
TMB_ROUTINE(0x12ad48, "iFlipBufferCB__Fi", calls, v0)
{
    enum : uint32_t
    {
        kPut = 0x12ad94, kSynced = 0x12ada4
    };
    switch (call.from)
    {
    case 0:
        enter(call, 0x30, {{ra, 0x20}, {fp, 0x10}});
        if (std::bit_cast<int32_t>(fieldAt<&GameData::g_flpBufActive>(sym::g_flpBufActive)) == 0)
        {
            call.leave(v0, 0);
            return leave(call, 0x30, {{ra, 0x20}, {fp, 0x10}});
        }
        call.leave(a0, sym::viewDb);
        call.leave(a1, call.read<uint32_t>(kOddOrEvenFrame));
        call.leave(a2, 0);
        if (call.callGuest(8, kPutDispEnv, kPut))
            return;
        [[fallthrough]];
    case kPut:
        call.leave(a0, 0);
        call.leave(a1, 0);
        if (call.callGuest(8, kSyncPath, kSynced))
            return;
        [[fallthrough]];
    case kSynced:
    {
        const uint32_t field = call.read<uint32_t>(kOddOrEvenFrame);
        call.write<uint32_t>(kOddOrEvenFrame, field == 0);
        call.leave(v1, field);
        call.leave(at, (kOddOrEvenFrame + 0x8000u) & 0xffff0000u);
        call.leave(v0, 0);
        leave(call, 0x30, {{ra, 0x20}, {fp, 0x10}});
    }
    }
}
TMB_RESUMES(0x12ad48, 0x12ad94u, 0x12ada4u);
TMB_WAITS(0x12ad48);
