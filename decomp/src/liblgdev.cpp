// TMB decompilation: liblgdev, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "records/GameData.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::fieldAt;
using tmb::decomp::as;
using tmb::decomp::records::GameData;

// fnDeviceChangeEndFunc
TMB_ROUTINE(0x210388, "fnDeviceChangeEndFunc", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x18u);
    const int32_t devicechanged = std::bit_cast<int32_t>(fieldAt<&GameData::devicechanged>(sym::devicechanged));
    fieldAt<&GameData::devicechanged>(sym::devicechanged) = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(((devicechanged & 0xfffffffdu) | value))));
    call.ret((devicechanged & 0xfffffffdu));

    // The registers the original leaves.
    call.leave(3, 0xfffffffdu); // v1
    call.leave(5, ((devicechanged & 0xfffffffdu) | value)); // a1
    call.leave(6, 0x4e0000u); // a2
}

// fnCheckDeviceChangeEndFunc
TMB_ROUTINE(0x2103a8, "fnCheckDeviceChangeEndFunc", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x18u);
    const int32_t devicechanged = std::bit_cast<int32_t>(fieldAt<&GameData::devicechanged>(sym::devicechanged));
    const int32_t resultOut = call.read<int32_t>(call.arg(0) + 0x60u);
    fieldAt<&GameData::devicechanged>(sym::devicechanged) = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(((devicechanged & 0xfffffffdu) | value))));
    call.write<int32_t>(resultOut, static_cast<int32_t>(((devicechanged & 0xfffffffdu) | value)));
    if (static_cast<int32_t>(((devicechanged & 0xfffffffdu) | value)) != 1)
    {
        call.ret(((devicechanged & 0xfffffffdu) | value));

        // The registers the original leaves.
        call.leave(3, (devicechanged & 0xfffffffdu)); // v1
        call.leave(5, 0xfffffffdu); // a1
        call.leave(6, resultOut); // a2
        call.leave(7, 1u); // a3
        call.leave(8, 0x4e0000u); // t0
    }
    else
    {
        fieldAt<&GameData::devicechanged>(sym::devicechanged) = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
        call.ret(((devicechanged & 0xfffffffdu) | value));

        // The registers the original leaves.
        call.leave(3, (devicechanged & 0xfffffffdu)); // v1
        call.leave(5, 0xfffffffdu); // a1
        call.leave(6, resultOut); // a2
        call.leave(7, 1u); // a3
        call.leave(8, 0x4e0000u); // t0
    }
}
