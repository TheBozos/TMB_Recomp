// TMB decompilation: sifcmd, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "records/SifCmdSysPacket.h"
#include "records/SifCmdData.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::as;
using tmb::decomp::records::SifCmdSysPacket;
using tmb::decomp::records::SifCmdData;

// _set_sreg
TMB_ROUTINE(0x225620, "_set_sreg", leaf, v0)
{
    // type: a1 SifCmdData
    // type: a0 SifCmdSysPacket
    const int32_t value = std::bit_cast<int32_t>(as<SifCmdSysPacket>(call.arg(0))->arg0);
    const int32_t value2 = std::bit_cast<int32_t>(as<SifCmdData>(call.arg(1))->sregs);
    const int32_t value3 = std::bit_cast<int32_t>(as<SifCmdSysPacket>(call.arg(0))->arg1);
    call.write<int32_t>(((value << 2) + value2), static_cast<int32_t>(value3));
    call.ret(((value << 2) + value2));

    // The registers the original leaves.
    call.leave(3, value3); // v1
    call.leave(6, value2); // a2
}

// _change_addr
TMB_ROUTINE(0x225640, "_change_addr", leaf, v0)
{
    // type: a1 SifCmdData
    // type: a0 SifCmdSysPacket
    const int32_t value = std::bit_cast<int32_t>(as<SifCmdSysPacket>(call.arg(0))->arg0);
    as<SifCmdData>(call.arg(1))->iopBuf = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(value)));
    call.ret(value);
}

// sceSifGetDataTable
TMB_ROUTINE(0x225688, "sceSifGetDataTable", leaf, v0)
{
    call.ret(0x74ecd8u);
}

// sceSifSetCmdBuffer
TMB_ROUTINE(0x225970, "sceSifSetCmdBuffer", leaf, v0)
{
    const int32_t value = call.read<int32_t>(0x74ececu);
    call.write<int32_t>(0x74ecf0u, static_cast<int32_t>(call.arg(1)));
    call.write<int32_t>(0x74ececu, static_cast<int32_t>(call.arg(0)));
    call.ret(value);

    // The registers the original leaves.
    call.leave(3, 0x74ecd8u); // v1
}

// sceSifSetSysCmdBuffer
TMB_ROUTINE(0x225988, "sceSifSetSysCmdBuffer", leaf, v0)
{
    const int32_t value = call.read<int32_t>(0x74ece4u);
    call.write<int32_t>(0x74ece8u, static_cast<int32_t>(call.arg(1)));
    call.write<int32_t>(0x74ece4u, static_cast<int32_t>(call.arg(0)));
    call.ret(value);

    // The registers the original leaves.
    call.leave(3, 0x74ecd8u); // v1
}

// sceSifAddCmdHandler
TMB_ROUTINE(0x2259a0, "sceSifAddCmdHandler", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    if (call.arg64(0) >= 0)
    {
        const int32_t o_data_table_74ecd8_14 = call.read<int32_t>(sym::o_data_table_74ecd8 + 0x14u);
        call.write<int32_t>(((call.arg(0) << 3) + o_data_table_74ecd8_14) + 0x4u, static_cast<int32_t>(call.arg(2)));
        call.write<int32_t>(((call.arg(0) << 3) + o_data_table_74ecd8_14), static_cast<int32_t>(call.arg(1)));
        call.ret(0x750000u);

        // The registers the original leaves.
        call.leave(3, ((arg0 << 3) + o_data_table_74ecd8_14)); // v1
        call.leave(4, o_data_table_74ecd8_14); // a0
    }
    else
    {
        const int32_t o_data_table_74ecd8_c = call.read<int32_t>(sym::o_data_table_74ecd8 + 0xcu);
        call.write<int32_t>(((call.arg(0) << 3) + o_data_table_74ecd8_c) + 0x4u, static_cast<int32_t>(call.arg(2)));
        call.write<int32_t>(((call.arg(0) << 3) + o_data_table_74ecd8_c), static_cast<int32_t>(call.arg(1)));
        call.ret(0x750000u);

        // The registers the original leaves.
        call.leave(3, ((arg0 << 3) + o_data_table_74ecd8_c)); // v1
        call.leave(4, o_data_table_74ecd8_c); // a0
    }
}

// sceSifRemoveCmdHandler
TMB_ROUTINE(0x2259d0, "sceSifRemoveCmdHandler", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    if (call.arg64(0) >= 0)
    {
        const int32_t o_data_table_74ecd8_14 = call.read<int32_t>(sym::o_data_table_74ecd8 + 0x14u);
        call.write<int32_t>(((call.arg(0) << 3) + o_data_table_74ecd8_14), 0);
        call.ret(0x750000u);

        // The registers the original leaves.
        call.leave(3, ((arg0 << 3) + o_data_table_74ecd8_14)); // v1
        call.leave(4, o_data_table_74ecd8_14); // a0
    }
    else
    {
        const int32_t o_data_table_74ecd8_c = call.read<int32_t>(sym::o_data_table_74ecd8 + 0xcu);
        call.write<int32_t>(((call.arg(0) << 3) + o_data_table_74ecd8_c), 0);
        call.ret(0x750000u);

        // The registers the original leaves.
        call.leave(3, ((arg0 << 3) + o_data_table_74ecd8_c)); // v1
        call.leave(4, o_data_table_74ecd8_c); // a0
    }
}
