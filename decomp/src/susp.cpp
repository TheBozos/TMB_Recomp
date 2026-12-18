// TMB decompilation: susp. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// void Vehicle::suspUpdateSuspension(void): the suspension's checks in turn: suspCheckSMC, suspCheckLanding,
// suspCheckTireRotation, suspCheckPitchAndRoll, then suspCheckTireHeight (jumped to). s0 this.
TMB_ROUTINE(0x187530, "suspUpdateSuspension__7Vehicle", calls, none)
{
    enum
    {
        a0 = 4, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kCheckSMC = 0x187570, kCheckLanding = 0x187b68, kCheckTireRotation = 0x188180, kCheckPitchAndRoll = 0x187c70,
        kCheckTireHeight = 0x187db8, kSMC = 0x187544, kLanding = 0x18754c, kTireRotation = 0x187554,
        kPitchAndRoll = 0x18755c
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        if (call.callGuest(8, kCheckSMC, kSMC))
            return;
        [[fallthrough]];
    case kSMC:
        call.move(a0, s0);
        if (call.callGuest(8, kCheckLanding, kLanding))
            return;
        [[fallthrough]];
    case kLanding:
        call.move(a0, s0);
        if (call.callGuest(8, kCheckTireRotation, kTireRotation))
            return;
        [[fallthrough]];
    case kTireRotation:
        call.move(a0, s0);
        if (call.callGuest(8, kCheckPitchAndRoll, kPitchAndRoll))
            return;
        [[fallthrough]];
    case kPitchAndRoll:
        call.move(a0, s0);
        call.close64(0x20, {{ra, 0x10}, {s0, 0}});
        call.jumpGuest(kCheckTireHeight);
        break;
    default:
        break;
    }
}
TMB_RESUMES(0x187530, 0x187544u, 0x18754cu, 0x187554u, 0x18755cu);
TMB_WAITS(0x187530);
