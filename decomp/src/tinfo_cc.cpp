// TMB decompilation: tinfo_cc, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "records/GccTypeInfo.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::as;
using tmb::decomp::records::GccTypeInfo;

// name__C9type_info
TMB_ROUTINE(0x21b468, "name__C9type_info", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0));
    call.ret(value);
}

// __rtti_class
TMB_ROUTINE(0x21ae68, "__rtti_class", leaf, v0)
{
    if (call.arg64(0) == 0)
    {
        call.ret(0x4f0000u);
    }
    else
    {
        // type: a0 GccTypeInfo
        as<GccTypeInfo>(call.arg(0))->attrType = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(3))));
        as<GccTypeInfo>(call.arg(0))->name = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(1))));
        as<GccTypeInfo>(call.arg(0))->vtable = std::bit_cast<uint32_t>(static_cast<int32_t>(5201760));
        as<GccTypeInfo>(call.arg(0))->detail = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(2))));
        call.ret(sym::o_vt_17__class_type_info.address);
    }
}

// __rtti_si
TMB_ROUTINE(0x21ae90, "__rtti_si", leaf, v0)
{
    if (call.arg64(0) == 0)
    {
        call.ret(0x4f0000u);
    }
    else
    {
        // type: a0 GccTypeInfo
        as<GccTypeInfo>(call.arg(0))->detail = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(2))));
        as<GccTypeInfo>(call.arg(0))->name = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(1))));
        as<GccTypeInfo>(call.arg(0))->vtable = std::bit_cast<uint32_t>(static_cast<int32_t>(5201784));
        call.ret(sym::o_vt_14__si_type_info.address);
    }
}

// __rtti_user
TMB_ROUTINE(0x21aeb0, "__rtti_user", leaf, v0)
{
    if (call.arg64(0) == 0)
    {
        call.ret(0x4f0000u);
    }
    else
    {
        // type: a0 GccTypeInfo
        as<GccTypeInfo>(call.arg(0))->name = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(1))));
        as<GccTypeInfo>(call.arg(0))->vtable = std::bit_cast<uint32_t>(static_cast<int32_t>(5201808));
        call.ret(sym::o_vt_16__user_type_info.address);
    }
}

// __14__si_type_infoPCcRC16__user_type_info
TMB_ROUTINE(0x21b200, "__14__si_type_infoPCcRC16__user_type_info", leaf, v0)
{
    call.write<int32_t>(call.arg(0), static_cast<int32_t>(call.arg(1)));
    call.write<int32_t>(call.arg(0) + 0x8u, static_cast<int32_t>(call.arg(2)));
    call.write<int32_t>(call.arg(0) + 0x4u, 5201784);
    call.ret(call.arg(0));
}

// __10bad_typeid
TMB_ROUTINE(0x21b348, "__10bad_typeid", leaf, v0)
{
    call.write<int32_t>(call.arg(0), 5201832);
    call.ret(call.arg(0));

    // The registers the original leaves.
    call.leave(3, sym::o_vt_10bad_typeid.address); // v1
}

// __8bad_cast
TMB_ROUTINE(0x21b3e0, "__8bad_cast", leaf, v0)
{
    call.write<int32_t>(call.arg(0), 5201856);
    call.ret(call.arg(0));

    // The registers the original leaves.
    call.leave(3, sym::o_vt_8bad_cast.address); // v1
}

// __9type_infoPCc
TMB_ROUTINE(0x21b470, "__9type_infoPCc", leaf, v0)
{
    call.write<int32_t>(call.arg(0), static_cast<int32_t>(call.arg(1)));
    call.write<int32_t>(call.arg(0) + 0x4u, 5201880);
    call.ret(call.arg(0));

    // The registers the original leaves.
    call.leave(3, sym::o_vt_9type_info.address); // v1
}
