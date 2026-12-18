// TMB decompilation: ccreaaaa_ii. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"
#include "tmb/decomp/lifted.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// void hierSetDmaIntHandler(void): installs hierDmaHandler as the handler of DMA channel 1 (VIF1):
// AddDmacHandler(1, hierDmaHandler, 0). Frame kept in fp, as the original.
TMB_ROUTINE(0x1d5150, "hierSetDmaIntHandler__Fv", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5, a2 = 6, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kAddDmacHandler = 0x2232b0, kHierDmaHandler = 0x1d5190, kVif1Channel = 1, kInstalled = 0x1d5178
    };
    const auto finish = [&] { call.close64(0x20, {{ra, 0x10}, {fp, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kInstalled:
        goto installed;
    default:
        return;
    }
    call.open64(0x20, {{ra, 0x10}, {fp, 0}});
    call.move(fp, sp);
    call.leave(a0, kVif1Channel);
    call.leave(a1, kHierDmaHandler);
    call.leave(a2, 0);
     if (call.callGuest(8, kAddDmacHandler, kInstalled)) return;
installed:
    call.move(sp, fp);
    return finish();
}
TMB_RESUMES(0x1d5150, 0x1d5178u);
TMB_PORT_ORIGINAL(0x1d5150);
TMB_WAITS(0x1d5150);

// int hierDmaHandler(int channel): the DMA interrupt handler: on channel 1 (VIF1) hierFlushObjQ() sends the next
// queued object; returns 1 (the handler chain goes on). The argument is kept at fp+0 as the original does.
TMB_ROUTINE(0x1d5190, "hierDmaHandler__Fi", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kHierFlushObjQ = 0x1d50b0, kVif1Channel = 1, kNotVif1 = 0x1d51bc, kDone = 0x1d51c8
    };
    const auto finish = [&] { call.close64(0x30, {{ra, 0x20}, {fp, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kNotVif1:
        goto notVif1;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0x30, {{ra, 0x20}, {fp, 0x10}});
    call.move(fp, sp);
    call.write<uint32_t>(call.reg(fp), call.reg(a0));
    call.leave(v0, call.read<uint32_t>(call.reg(fp)));
    call.leave(v1, kVif1Channel);
    if (call.reg64(v0) != call.reg64(v1))
        goto notVif1;
     if (call.callGuest(8, kHierFlushObjQ, kNotVif1)) return;
notVif1:
    call.leave(v0, 1);
     goto done;
done:
    call.move(sp, fp);
    return finish();
}
TMB_RESUMES(0x1d5190, 0x1d51bcu, 0x1d51c8u);
TMB_PORT_ORIGINAL(0x1d5190);
TMB_WAITS(0x1d5190);
