// TMB decompilation: ped, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// init__14CorpseStrategyP10Pedestrian
TMB_ROUTINE(0x152ec8, "init__14CorpseStrategyP10Pedestrian", leaf, v0)
{
    call.write<int32_t>(call.arg(0) + 0x4u, static_cast<int32_t>(call.arg(1)));
    call.write<int32_t>(call.arg(0) + 0x10u, -1);
    call.write<int32_t>(call.arg(0) + 0x14u, 0);
    call.write<int32_t>(call.arg(0) + 0x8u, 0);
    call.write<int32_t>(call.arg(0) + 0xcu, 0);
    call.ret(sym::o_heap_size.address);
}

// Pedestrian::getDbId()
TMB_ROUTINE(0x10e0b8, "getDbId__10Pedestrian", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x4u);
    const int32_t value2 = call.read<int32_t>(value);
    const int32_t value3 = call.read<int32_t>(value2);
    call.ret((static_cast<uint32_t>(value3) >> 18));

    // The registers the original leaves.
    call.leave(3, value2); // v1
}

// allocPedType__7PedPimpi
TMB_ROUTINE(0x153568, "allocPedType__7PedPimpi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const uint8_t value = call.read<uint8_t>((call.arg(0) + sym::PedPimp_s_numFreePedsByType.address));
    if (static_cast<int32_t>(static_cast<uint32_t>(value)) == 0)
    {
        call.ret(0u);

        // The registers the original leaves.
        call.leave(5, 0xau); // a1
        call.leave(6, static_cast<uint32_t>(value)); // a2
        call.leave(8, (call.arg(0) + sym::PedPimp_s_numFreePedsByType.address)); // t0
    }
    else
    {
        const uint32_t product = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, call.arg(0), 0xau));
        call.write<int8_t>((call.arg(0) + sym::PedPimp_s_numFreePedsByType.address), static_cast<int8_t>(static_cast<uint32_t>(value) - 0x1u));
        const uint8_t value2 = call.read<uint8_t>((((static_cast<uint32_t>(value) - 0x1u & 0xffu) + product) + sym::PedPimp_s_freePedsByType.address));
        const uint32_t product2 = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, static_cast<uint32_t>(value2), 0x8cu));
        call.ret((product2 + sym::PedPimp_s_ped.address));

        // The registers the original leaves.
        call.leave(3, (((static_cast<uint32_t>(value) - 0x1u & 0xffu) + product) + sym::PedPimp_s_freePedsByType.address)); // v1
        call.leave(4, sym::PedPimp_s_ped.address); // a0
        call.leave(5, product); // a1
        call.leave(6, static_cast<uint32_t>(value) - 0x1u); // a2
        call.leave(7, 0x8cu); // a3
        call.leave(8, (arg0 + sym::PedPimp_s_numFreePedsByType.address)); // t0
    }
}

// getPedIndex__7PedPimpP10Pedestrian
TMB_ROUTINE(0x153650, "getPedIndex__7PedPimpP10Pedestrian", leaf, v0)
{
    const uint32_t product = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, (call.arg(0) - sym::PedPimp_s_ped.address), 0x8af8af8bu));
    call.ret((static_cast<uint32_t>(static_cast<int32_t>(product) >> 2) & 0xffu));

    // The registers the original leaves.
    call.leave(3, sym::PedPimp_s_ped.address); // v1
    call.leave(5, 0x8af8af8bu); // a1
}

// getPedPointer__7PedPimpUc
TMB_ROUTINE(0x153678, "getPedPointer__7PedPimpUc", leaf, v0)
{
    const uint32_t product = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, (call.arg(0) & 0xffu), 0x8cu));
    call.ret((product + sym::PedPimp_s_ped.address));

    // The registers the original leaves.
    call.leave(4, product); // a0
}

// freeAccessory__14CorpseStrategyPQ214CorpseStrategy9Accessory
TMB_ROUTINE(0x153808, "freeAccessory__14CorpseStrategyPQ214CorpseStrategy9Accessory", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const int32_t value = call.read<int32_t>(call.arg(0));
    call.write<int8_t>(value + 0xcu, 0);
    const uint8_t corpseStrategy_s_accessoryPool_1e1e = call.read<uint8_t>(sym::CorpseStrategy_s_accessoryPool + 0x1e1eu);
    call.write<int8_t>(sym::CorpseStrategy_s_accessoryPool + 0x1e1eu, static_cast<int8_t>(static_cast<uint32_t>(corpseStrategy_s_accessoryPool_1e1e) - 0x1u));
    call.write<int8_t>((sym::CorpseStrategy_s_accessoryPool.address + (static_cast<uint32_t>(corpseStrategy_s_accessoryPool_1e1e) - 0x1u & 0xffu)) + 0x1e00u, static_cast<int8_t>(static_cast<uint32_t>(static_cast<int32_t>((call.arg(0) - sym::CorpseStrategy_s_accessoryPool.address)) >> 8)));
    call.ret(static_cast<uint32_t>(corpseStrategy_s_accessoryPool_1e1e) - 0x1u);

    // The registers the original leaves.
    call.leave(3, (sym::CorpseStrategy_s_accessoryPool.address + (static_cast<uint32_t>(corpseStrategy_s_accessoryPool_1e1e) - 0x1u & 0xffu))); // v1
    call.leave(4, static_cast<uint32_t>(static_cast<int32_t>((arg0 - sym::CorpseStrategy_s_accessoryPool.address)) >> 8)); // a0
    call.leave(5, (static_cast<uint32_t>(corpseStrategy_s_accessoryPool_1e1e) - 0x1u & 0xffu)); // a1
}

// CorpseStrategy::grabAccessory()
TMB_ROUTINE(0x153840, "grabAccessory__14CorpseStrategy", leaf, v0)
{
    const uint8_t corpseStrategy_s_accessoryPool_1e1e = call.read<uint8_t>(sym::CorpseStrategy_s_accessoryPool + 0x1e1eu);
    const bool isLess = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((static_cast<uint32_t>(corpseStrategy_s_accessoryPool_1e1e) & 0xffu)))) < 0x1eull;
    if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) == 0)
    {
        call.ret(0u);

        // The registers the original leaves.
        call.leave(3, static_cast<uint32_t>(corpseStrategy_s_accessoryPool_1e1e)); // v1
        call.leave(4, (static_cast<uint32_t>(corpseStrategy_s_accessoryPool_1e1e) & 0xffu)); // a0
        call.leave(5, sym::CorpseStrategy_s_accessoryPool.address); // a1
    }
    else
    {
        call.write<int8_t>(sym::CorpseStrategy_s_accessoryPool + 0x1e1eu, static_cast<int8_t>(static_cast<uint32_t>(corpseStrategy_s_accessoryPool_1e1e) + 0x1u));
        const uint8_t value = call.read<uint8_t>((sym::CorpseStrategy_s_accessoryPool.address + (static_cast<uint32_t>(corpseStrategy_s_accessoryPool_1e1e) & 0xffu)) + 0x1e00u);
        call.ret(((static_cast<uint32_t>(value) << 8) + sym::CorpseStrategy_s_accessoryPool.address));

        // The registers the original leaves.
        call.leave(3, (static_cast<uint32_t>(value) << 8)); // v1
        call.leave(4, (sym::CorpseStrategy_s_accessoryPool.address + (static_cast<uint32_t>(corpseStrategy_s_accessoryPool_1e1e) & 0xffu))); // a0
        call.leave(5, sym::CorpseStrategy_s_accessoryPool.address); // a1
    }
}

// freeCorpse__14CorpseStrategyPQ214CorpseStrategy6Corpse
TMB_ROUTINE(0x153880, "freeCorpse__14CorpseStrategyPQ214CorpseStrategy6Corpse", leaf, v0)
{
    const uint8_t corpseStrategy_s_corpsePool_925e = call.read<uint8_t>(sym::CorpseStrategy_s_corpsePool + 0x925eu);
    const uint32_t product = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, (call.arg(0) - sym::CorpseStrategy_s_corpsePool.address), 0x96f96f97u));
    call.write<int8_t>(sym::CorpseStrategy_s_corpsePool + 0x925eu, static_cast<int8_t>(static_cast<uint32_t>(corpseStrategy_s_corpsePool_925e) - 0x1u));
    call.write<int8_t>((0x245e30u + (static_cast<uint32_t>(corpseStrategy_s_corpsePool_925e) - 0x1u & 0xffu)) + 0x1240u, static_cast<int8_t>(static_cast<uint32_t>(static_cast<int32_t>(product) >> 5)));
    call.ret(static_cast<uint32_t>(corpseStrategy_s_corpsePool_925e) - 0x1u);

    // The registers the original leaves.
    call.leave(3, (0x245e30u + (static_cast<uint32_t>(corpseStrategy_s_corpsePool_925e) - 0x1u & 0xffu))); // v1
    call.leave(4, static_cast<uint32_t>(static_cast<int32_t>(product) >> 5)); // a0
    call.leave(5, (static_cast<uint32_t>(corpseStrategy_s_corpsePool_925e) - 0x1u & 0xffu)); // a1
}

// CorpseStrategy::grabCorpse()
TMB_ROUTINE(0x1538c0, "grabCorpse__14CorpseStrategy", leaf, v0)
{
    const uint8_t corpseStrategy_s_corpsePool_925e = call.read<uint8_t>(sym::CorpseStrategy_s_corpsePool + 0x925eu);
    const bool isLess = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((static_cast<uint32_t>(corpseStrategy_s_corpsePool_925e) & 0xffu)))) < 0x1eull;
    if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) == 0)
    {
        call.ret(0u);

        // The registers the original leaves.
        call.leave(3, static_cast<uint32_t>(corpseStrategy_s_corpsePool_925e)); // v1
        call.leave(4, (static_cast<uint32_t>(corpseStrategy_s_corpsePool_925e) & 0xffu)); // a0
        call.leave(5, 0x245e30u); // a1
        call.leave(6, sym::CorpseStrategy_s_corpsePool.address); // a2
    }
    else
    {
        call.write<int8_t>(sym::CorpseStrategy_s_corpsePool + 0x925eu, static_cast<int8_t>(static_cast<uint32_t>(corpseStrategy_s_corpsePool_925e) + 0x1u));
        const uint8_t value = call.read<uint8_t>((0x245e30u + (static_cast<uint32_t>(corpseStrategy_s_corpsePool_925e) & 0xffu)) + 0x1240u);
        const uint32_t product = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, static_cast<uint32_t>(value), 0x4e0u));
        call.ret((product + sym::CorpseStrategy_s_corpsePool.address));

        // The registers the original leaves.
        call.leave(3, 0x4e0u); // v1
        call.leave(4, product); // a0
        call.leave(5, 0x245e30u); // a1
        call.leave(6, sym::CorpseStrategy_s_corpsePool.address); // a2
    }
}

// CorpseStrategy::isActive()
TMB_ROUTINE(0x153968, "isActive__14CorpseStrategy", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x8u);
    const bool isLess = static_cast<uint64_t>(0ll) < static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(value)));
    call.ret(static_cast<uint32_t>(isLess));
}

// bool CorpseStrategy::Corpse::isResting(void): whether the corpse has lain still long enough (+0x4d0 above 20).
TMB_ROUTINE(0x152c28, "isResting__Q214CorpseStrategy6Corpse", leaf, v0)
{
    call.leave(2, call.read<int32_t>(call.reg(4) + 0x4d0) >= 21); // v0 from a0
}
