// TMB decompilation: pickup, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// AddPickupEpNode__7PickupsiP9_hierhead
TMB_ROUTINE(0x1556a0, "AddPickupEpNode__7PickupsiP9_hierhead", leaf, v0)
{
    const bool isLess = call.arg64(1) < 0x11ull;
    if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) == 0)
    {
        call.ret((call.arg(1) << 2));
    }
    else
    {
        call.write<int32_t>((call.arg(0) + (call.arg(1) << 2)), static_cast<int32_t>(call.arg(2)));
        call.ret((call.arg(0) + (call.arg(1) << 2)));
    }
}

// AddPickupsByTypeEntry__7Pickupsi
TMB_ROUTINE(0x1559a0, "AddPickupsByTypeEntry__7Pickupsi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const uint32_t product = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, call.arg(1), 0xcu));
    const int32_t value = call.read<int32_t>((product + call.arg(0)) + 0x48u);
    const int32_t value2 = call.read<int32_t>((call.arg(0) + 0x2114u + (value << 2)));
    const uint32_t product2 = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, value2, 0x44u));
    call.write<int32_t>((call.arg(0) + (product2 + (value << 2))) + 0x530u, static_cast<int32_t>(call.arg(1)));
    const int32_t value3 = call.read<int32_t>((call.arg(0) + 0x2114u + (value << 2)));
    call.write<int32_t>((call.arg(0) + 0x2114u + (value << 2)), static_cast<int32_t>(value3 + 0x1u));
    call.ret(value3 + 0x1u);

    // The registers the original leaves.
    call.leave(3, (value << 2)); // v1
    call.leave(4, (arg0 + (product2 + (value << 2)))); // a0
    call.leave(6, (arg0 + 0x2114u + (value << 2))); // a2
    call.leave(7, 0x44u); // a3
    call.leave(8, product2); // t0
}

// pickupGetPickupsWeaponType__7PickupsP3_cs
TMB_ROUTINE(0x156498, "pickupGetPickupsWeaponType__7PickupsP3_cs", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(1));
    const int32_t value2 = call.read<int32_t>(value);
    const bool isLess = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((static_cast<uint32_t>(value2) >> 18) - 0x1388u))) < 0x12ull;
    if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) == 0)
    {
        call.ret(sym::o_heap_size.address);

        // The registers the original leaves.
        call.leave(3, (static_cast<uint32_t>(value2) >> 18) - 0x1388u); // v1
    }
    else
    {
        const int32_t value3 = call.read<int32_t>((((static_cast<uint32_t>(value2) >> 18) - 0x1388u << 2) + sym::PICKUP_WEAPON_MAPPING.address));
        call.ret(value3);

        // The registers the original leaves.
        call.leave(3, (((static_cast<uint32_t>(value2) >> 18) - 0x1388u << 2) + sym::PICKUP_WEAPON_MAPPING.address)); // v1
    }
}
