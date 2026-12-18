// TMB decompilation: db. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// _cs *dbGetCSForModel(_hierhead *model): csCreate(); when it gives one, its byte +0xc = 1,
// hierSetCsEpNode(cs, model) and hierCsAddToCsList(cs). Returns the cs (or 0). s0 the cs, s1 the model.
TMB_ROUTINE(0x11ffb8, "dbGetCSForModel__FP9_hierhead", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kCsCreate = 0x1d4e58, kHierSetCsEpNode = 0x1d4ed8, kHierCsAddToCsList = 0x1d4eb8, kCreated = 0x11ffd0,
        kNodeSet = 0x11ffec, kAdded = 0x11fff4
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        call.move(s1, a0);
        if (call.callGuest(8, kCsCreate, kCreated))
            return;
        [[fallthrough]];
    case kCreated:
        call.move(s0, v0);
        call.leave(v0, 1);
        if (call.reg64(s0) == 0)
            break;
        call.move(a1, s1);
        call.write<uint8_t>(call.reg(s0) + 0xc, 1);
        call.move(a0, s0);
        if (call.callGuest(8, kHierSetCsEpNode, kNodeSet))
            return;
        [[fallthrough]];
    case kNodeSet:
        call.move(a0, s0);
        if (call.callGuest(8, kHierCsAddToCsList, kAdded))
            return;
        [[fallthrough]];
    case kAdded:
        break;
    default:
        return;
    }
    call.move(v0, s0);
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x11ffb8, 0x11ffd0u, 0x11ffecu, 0x11fff4u);
