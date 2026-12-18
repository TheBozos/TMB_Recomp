// TMB decompilation: suburb. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// void SuburbUnlockCar(): s_subCarUnlock.startUnlock() (a tail jump, a0 the object).
TMB_ROUTINE(0x187500, "SuburbUnlockCar__Fv", calls, none)
{
    enum
    {
        a0 = 4
    };
    constexpr uint32_t kStartUnlock = 0x1256d0; // CarUnlock::startUnlock
    call.leave(a0, sym::s_subCarUnlock);
    call.jumpGuest(kStartUnlock);
}

// void suburbCleanupOnShutdown(): s_subCarUnlock.cleanup() (a tail jump, a0 the object).
TMB_ROUTINE(0x187510, "suburbCleanupOnShutdown__Fv", calls, none)
{
    enum
    {
        a0 = 4
    };
    constexpr uint32_t kCleanup = 0x1256e0; // CarUnlock::cleanup
    call.leave(a0, sym::s_subCarUnlock);
    call.jumpGuest(kCleanup);
}

// void SuburbInitAfter(): thunderstormInit(), thunderstormCreate(&cloudPos, 300.0f), then clears four words of the
// game record (game + 0x1a8000 + 0x29c0..0x29cc).
TMB_ROUTINE(0x187190, "SuburbInitAfter__Fv", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, ra = 31
    };
    enum : uint32_t
    {
        kThunderstormInit = 0x189040, kThunderstormCreate = 0x189050, kInitDone = 0x1871a0, kCreated = 0x1871b4,
        kCloudRadius = 0x43960000, // 300.0f
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x10, {{ra, 0}});
        if (call.callGuest(8, kThunderstormInit, kInitDone))
            return;
        [[fallthrough]];
    case kInitDone:
        call.leave(a0, sym::cloudPos);
        call.leave(at, kCloudRadius);
        call.ctx->fu[12] = kCloudRadius;
        if (call.callGuest(8, kThunderstormCreate, kCreated))
            return;
        [[fallthrough]];
    case kCreated:
        break;
    default:
        return;
    }
    const uint32_t record = call.read<uint32_t>(sym::game) + 0x1a8000u;
    call.leave(v0, 0x1a8000u);
    call.leave(v1, record);
    call.write<uint32_t>(record + 0x29cc, 0);
    call.write<uint32_t>(record + 0x29c4, 0);
    call.write<uint32_t>(record + 0x29c0, 0);
    call.write<uint32_t>(record + 0x29c8, 0);
    call.close64(0x10, {{ra, 0}});
}
TMB_RESUMES(0x187190, 0x1871a0u, 0x1871b4u);
TMB_WAITS(0x187190);
