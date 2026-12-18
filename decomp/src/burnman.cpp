// TMB decompilation: burnman. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// void BurnMan::CheckCollisions(void): does nothing.
TMB_ROUTINE(0x112cb0, "CheckCollisions__7BurnMan", leaf, none)
{
}
TMB_WAITS(0x112cb0);

// void BurnMan::Terminate(void): with a pedestrian (+0x30): its cs (+0x4) hidden (hierSetCsDrawMe(cs, 0)), the fx
// (+0x1c) killed (particleKillFx) and set to -1, the corpse strategy (+0x4) deactivated, the pedestrian freed
// (PedPimp::freePed) and +0x30 cleared; +0x0 and +0x38 cleared either way.
TMB_ROUTINE(0x112dd8, "Terminate__7BurnMan", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kSetCsDrawMe = 0x1d4f28, kKillFx = 0x1e70b0, kDeactivate = 0x153318, kFreePed = 0x1535c8,
        kHidden = 0x112e08, kFxRead = 0x112e0c, kKilled = 0x112e1c, kFxDone = 0x112e24, kDeactivated = 0x112e2c,
        kFreed = 0x112e34, kDone = 0x112e3c
    };
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        const uint32_t self = call.reg(s0);
        call.leave(a0, call.read<uint32_t>(self + 0x30));
        if (call.reg64(a0) == 0)
        {
            call.write<uint32_t>(self, 0);
            from = kDone;
        }
        else
        {
            call.leave(a0, call.read<uint32_t>(call.reg(a0) + 0x4));
            if (call.reg64(a0) == 0)
            {
                call.leave(a0, call.read<uint32_t>(self + 0x1c));
                from = kFxRead;
            }
            else
            {
                call.leave(a1, 0);
                if (call.callGuest(8, kSetCsDrawMe, kHidden))
                    return;
                from = kHidden;
            }
        }
    }
    const uint32_t self = call.reg(s0);
    switch (from)
    {
    case kHidden:
        call.leave(a0, call.read<uint32_t>(self + 0x1c));
        [[fallthrough]];
    case kFxRead:
        if (call.reg64(a0) != 0)
        {
            if (call.callGuest(8, kKillFx, kKilled))
                return;
        }
        else
            goto deactivate;
        [[fallthrough]];
    case kKilled:
        call.leave(v0, 0xffffffff);
        call.write<uint32_t>(self + 0x1c, call.reg(v0));
        [[fallthrough]];
    case kFxDone:
    deactivate:
        call.leave(a0, self + 0x4);
        if (call.callGuest(8, kDeactivate, kDeactivated))
            return;
        [[fallthrough]];
    case kDeactivated:
        call.leave(a0, call.read<uint32_t>(self + 0x30));
        if (call.callGuest(8, kFreePed, kFreed))
            return;
        [[fallthrough]];
    case kFreed:
        call.write<uint32_t>(self + 0x30, 0);
        call.write<uint32_t>(self, 0);
        [[fallthrough]];
    case kDone:
        call.write<uint32_t>(self + 0x38, 0);
        call.close64(0x20, {{ra, 0x10}, {s0, 0}});
        return;
    default:
        return;
    }
}
TMB_RESUMES(0x112dd8, 0x112e08u, 0x112e0cu, 0x112e1cu, 0x112e24u, 0x112e2cu, 0x112e34u, 0x112e3cu);
TMB_WAITS(0x112dd8);
