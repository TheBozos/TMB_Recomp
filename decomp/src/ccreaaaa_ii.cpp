// TMB decompilation: ccreaaaa_ii. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/routine.h"
#include "frames/ccreaaaa_ii.h"
#include "records/GameData.h"
#include "bozo/recomp.h"
#include "tmb/decomp/lifted.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using namespace tmb::decomp::frames;
using tmb::decomp::element;
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::GameData;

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
    uint32_t channel;
    uint32_t v1Value;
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
    {
        const uint64_t hierDmaHandlerFrame = call.reg64(sp);
        as<HierDmaHandlerFrame>(static_cast<uint32_t>(hierDmaHandlerFrame))->channel = call.reg(a0);
        channel = as<HierDmaHandlerFrame>(static_cast<uint32_t>(hierDmaHandlerFrame))->channel;
        v1Value = kVif1Channel;
        call.leave(v0, channel);
        call.leave(v1, v1Value);
        call.leave64(fp, hierDmaHandlerFrame);
    }
    if (wide(channel) == wide(v1Value))
    {
         if (call.callGuest(8, kHierFlushObjQ, kNotVif1)) return;
    }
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
// void hierFlushObjQ(void): with objects queued (objsInPacket or objsInAlphaPacket not 0) kicks the VIF1 DMA
// channel (D1) on dmaVu1's current packet: D1_QWC = 0, D1_TADR = dmaVu1's packet[dmaVu1 +0xc] & 0x7fffffff, D1_CHCR
// = 0x145 (start, chain mode, tag transfer), each through its native-instruction hook first (at holds 0x10010000,
// the base the original addresses them from); then objsInPacket = objsInAlphaPacket = 0. A frame-pointer frame (fp
// saved at sp+0, fp = sp).
TMB_ROUTINE(0x1d50b0, "hierFlushObjQ__Fv", leaf, none)
{
    uint32_t objsInAlphaPacket;
    uint32_t objsInPacket;
    enum : uint32_t
    {
        kChainStart = 0x145,
    };
    enum
    {
        at = 1, v0 = 2, v1 = 3, sp = 29, fp = 30
    };
    enum : uint32_t
    {
        kD1Chcr = 0x10009000, kD1Qwc = 0x10009020, kD1Tadr = 0x10009030, kKick = 0x1d50e4, kDone = 0x1d513c
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    const auto finish = [&] { call.close64(0x10, {{fp, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kKick:
        goto kick;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0x10, {{fp, 0}});
    {
        const uint64_t fpValue = call.reg64(sp);
        objsInPacket = sdata->objsInPacket;
        call.leave(v0, objsInPacket);
        call.leave64(fp, fpValue);
    }
    if (wide(objsInPacket) == 0)
    {
        {
            objsInAlphaPacket = sdata->objsInAlphaPacket;
            call.leave(v0, objsInAlphaPacket);
        }
        if (wide(objsInAlphaPacket) != 0)
            goto kick;
         goto done;
    }
kick:
    call.leave(at, 0x10010000);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d50e8))
        tmb::decomp::lifted::st<uint32_t>(call, kD1Qwc, 0);
    {
        const uint32_t dmaVu12 = element<&GameData::dmaVu1>(sym::dmaVu1 + 0xc);
        const uint32_t v0Value = dmaVu12 << 2;
        const uint32_t v0Value2 = sym::dmaVu1.address + v0Value;
        const uint32_t dmaVu13 = element<&GameData::dmaVu1>(v0Value2);
        const uint64_t v0Value3 = 0x7fff0000ull | 0xffffull;
        const uint64_t v1Value = wide(dmaVu13) & v0Value3;
        call.leave(at, 0x10010000);
        call.leave64(v0, v0Value3);
        call.leave64(v1, v1Value);
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d511c))
        tmb::decomp::lifted::st<uint32_t>(call, kD1Tadr, call.reg(v1));
    call.leave(v0, kChainStart);
    call.leave(at, 0x10010000);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d5128))
        tmb::decomp::lifted::st<uint32_t>(call, kD1Chcr, call.reg(v0));
    {
        sdata->objsInPacket = 0;
        sdata->objsInAlphaPacket = 0;
        call.leave(at, 0x500000);
    }
done:
    call.move(sp, fp);
    return finish();
}
TMB_RESUMES(0x1d50b0, 0x1d50e4u, 0x1d513cu);
TMB_PORT_ORIGINAL(0x1d50b0);
TMB_WAITS(0x1d50b0);
