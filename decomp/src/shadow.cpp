// TMB decompilation: shadow. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "tmb/decomp/lifted.h"
#include "bozo/recomp.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// void Vehicle::shadowRestoreVp(): with a shadow (+0x2020), copies the vehicle's saved 0x140 bytes (shadowVpCopy +
// slot +0x20b4 * 0x140) back over the shadow's vertices (the shadow's +4), 20 quadwords, then clears the shadow's
// +0x18, +0x10 and +0x14. v1 the source, a1 the destination, a0 the quadwords left minus one, v0 the quadword.
TMB_ROUTINE(0x15e320, "shadowRestoreVp__7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    enum : uint32_t
    {
        kCopy = 0x15e350, kSlotSize = 0x140
    };
    if (call.from == 0)
    {
        call.move(a2, a0);
        call.leave(a1, call.read<uint32_t>(call.reg(a2) + 0x2020));
        call.leave(a0, kSlotSize);
        if (call.reg64(a1) == 0)
            return;
        const uint32_t slot = call.read<uint32_t>(call.reg(a2) + 0x20b4);
        call.leave(a1, call.read<uint32_t>(call.reg(a1) + 4));
        const uint32_t offset = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, slot, kSlotSize));
        call.leave(v0, sym::shadowVpCopy);
        call.leave(a0, 0x13);
        call.leave(v1, offset + sym::shadowVpCopy);
    }
    else if (call.from != kCopy)
        return;
    for (;;)
    {
        alignas(16) uint8_t q[16];
        tmb::decomp::lifted::ld128(call, call.reg(v1), q);
        call.leaveQuad(v0, q);
        call.leave(a0, call.reg(a0) - 1);
        call.leave(v1, call.reg(v1) + 0x10);
        tmb::decomp::lifted::st128(call, call.reg(a1), q);
        call.leave(a1, call.reg(a1) + 0x10);
        if (static_cast<int64_t>(call.reg64(a0)) < 0)
            break;
        if (call.checkpoint(32, kCopy))
            return;
    }
    const uint32_t shadow = call.read<uint32_t>(call.reg(a2) + 0x2020);
    call.leave(v0, shadow);
    call.write<uint32_t>(shadow + 0x18, 0);
    call.write<uint32_t>(shadow + 0x10, 0);
    call.write<uint32_t>(shadow + 0x14, 0);
}
TMB_RESUMES(0x15e320, 0x15e350u);

// void Vehicle::shadow2ndOnOff(int on): for a vehicle of kind 0x1c0 (+0x20a8), the byte +0xc of its
// shadowRocky[+0x20a4] entry = on; for kind 0x1e0, the same in shadowMinion. a2 the vehicle.
TMB_ROUTINE(0x15e598, "shadow2ndOnOff__7Vehiclei", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    constexpr uint32_t kRocky = 0x1c0, kMinion = 0x1e0;
    call.move(a2, a0);
    const uint32_t self = call.reg(a2);
    const auto set = [&](uint32_t table) {
        call.leave(v1, table);
        call.leave(v0, (call.read<uint32_t>(self + 0x20a4) << 2) + table);
        call.leave(a0, call.read<uint32_t>(call.reg(v0)));
        call.write<uint8_t>(call.reg(a0) + 0xc, static_cast<uint8_t>(call.reg(a1)));
    };
    call.leave(v1, call.read<uint32_t>(self + 0x20a8));
    if (call.reg(v1) == kRocky)
    {
        set(sym::shadowRocky);
        call.leave(v1, call.read<uint32_t>(self + 0x20a8));
    }
    call.leave(v0, kMinion);
    if (call.reg(v1) != kMinion)
    {
        call.leave(v1, 0x250000);
        return;
    }
    set(sym::shadowMinion);
}
TMB_WAITS(0x15e598);
