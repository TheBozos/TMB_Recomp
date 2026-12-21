// TMB decompilation: mpc, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "records/SceMpegSys.h"
#include "records/SceMpeg.h"
#include "records/GameData.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::fieldAt;
using tmb::decomp::records::SceMpegSys;
using tmb::decomp::records::SceMpeg;
using tmb::decomp::as;
using tmb::decomp::records::GameData;

// _markOutput
TMB_ROUTINE(0x20e748, "_markOutput", leaf, v0)
{
    const int32_t o_theSceMpeg = std::bit_cast<int32_t>(fieldAt<&GameData::theSceMpeg>(sym::o_theSceMpeg));
    const int32_t mpegSys = std::bit_cast<int32_t>(as<SceMpeg>(o_theSceMpeg)->sys);
    // type: value SceMpegSys
    // type: o_theSceMpeg SceMpeg
    const int32_t currentState = std::bit_cast<int32_t>(as<SceMpegSys>(mpegSys)->outputState);
    if (static_cast<int32_t>(currentState) == 2)
    {
        fieldAt<&GameData::isOutputPicture>(sym::o_isOutputPicture) = std::bit_cast<uint32_t>(static_cast<int32_t>(1));
        call.ret(1u);

        // The registers the original leaves.
        call.leave(3, 0x4e0000u); // v1
        call.leave(4, mpegSys); // a0
        call.leave(5, 2u); // a1
    }
    else
    {
        const int32_t o_totalFrames = std::bit_cast<int32_t>(fieldAt<&GameData::totalFrames>(sym::o_totalFrames));
        as<SceMpegSys>(mpegSys)->outputState = std::bit_cast<uint32_t>(static_cast<int32_t>(2));
        as<SceMpegSys>(mpegSys)->totalFrames = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(o_totalFrames)));
        fieldAt<&GameData::isOutputPicture>(sym::o_isOutputPicture) = std::bit_cast<uint32_t>(static_cast<int32_t>(1));
        call.ret(1u);

        // The registers the original leaves.
        call.leave(3, 0x4e0000u); // v1
        call.leave(4, mpegSys); // a0
        call.leave(5, 2u); // a1
    }
}
