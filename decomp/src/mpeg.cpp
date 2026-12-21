// TMB decompilation: mpeg, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "records/SceMpegSys.h"
#include "records/SceMpeg.h"
#include "records/Alalc.h"
#include "records/GameData.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::fieldAt;
using tmb::decomp::records::SceMpegSys;
using tmb::decomp::records::SceMpeg;
using tmb::decomp::records::Alalc;
using tmb::decomp::as;
using tmb::decomp::records::GameData;

// sceMpegSetImageBuff
TMB_ROUTINE(0x208c88, "sceMpegSetImageBuff", leaf, v0)
{
    const int32_t o_theSceMpeg = std::bit_cast<int32_t>(fieldAt<&GameData::theSceMpeg>(sym::o_theSceMpeg));
    // type: o_theSceMpeg SceMpeg
    const int32_t mpegSys = std::bit_cast<int32_t>(as<SceMpeg>(o_theSceMpeg)->sys);
    // type: value SceMpegSys
    as<SceMpegSys>(mpegSys)->imageBuff = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(0))));
    call.ret(0x4e0000u);

    // The registers the original leaves.
    call.leave(3, o_theSceMpeg); // v1
    call.leave(5, mpegSys); // a1
}

// sceMpegDispWidth
TMB_ROUTINE(0x208ca0, "sceMpegDispWidth", leaf, v0)
{
    // type: a0 SceMpeg
    const int32_t mpegSys = std::bit_cast<int32_t>(as<SceMpeg>(call.arg(0))->sys);
    // type: value SceMpegSys
    const int32_t width = std::bit_cast<int32_t>(as<SceMpegSys>(mpegSys)->dispWidth);
    call.ret(width);

    // The registers the original leaves.
    call.leave(3, mpegSys); // v1
}

// sceMpegDispHeight
TMB_ROUTINE(0x208cb0, "sceMpegDispHeight", leaf, v0)
{
    // type: a0 SceMpeg
    const int32_t mpegSys = std::bit_cast<int32_t>(as<SceMpeg>(call.arg(0))->sys);
    // type: value SceMpegSys
    const int32_t height = std::bit_cast<int32_t>(as<SceMpegSys>(mpegSys)->dispHeight);
    call.ret(height);

    // The registers the original leaves.
    call.leave(3, mpegSys); // v1
}

// sceMpegDispCenterOffX
TMB_ROUTINE(0x208cc0, "sceMpegDispCenterOffX", leaf, v0)
{
    // type: a0 SceMpeg
    const int32_t mpegSys = std::bit_cast<int32_t>(as<SceMpeg>(call.arg(0))->sys);
    call.ret(mpegSys + 0xb4u);
}

// sceMpegDispCenterOffY
TMB_ROUTINE(0x208cd0, "sceMpegDispCenterOffY", leaf, v0)
{
    // type: a0 SceMpeg
    const int32_t mpegSys = std::bit_cast<int32_t>(as<SceMpeg>(call.arg(0))->sys);
    call.ret(mpegSys + 0xb4u);
}

// sceSetBrokenLink
TMB_ROUTINE(0x208ce0, "sceSetBrokenLink", leaf, v0)
{
    // type: a0 SceMpeg
    const int32_t mpegSys = std::bit_cast<int32_t>(as<SceMpeg>(call.arg(0))->sys);
    // type: value SceMpegSys
    const int32_t previousLink = std::bit_cast<int32_t>(as<SceMpegSys>(mpegSys)->brokenLink);
    as<SceMpegSys>(mpegSys)->brokenLink = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(1))));
    call.ret(previousLink);

    // The registers the original leaves.
    call.leave(3, mpegSys); // v1
}

// _alalcInit
TMB_ROUTINE(0x208d08, "_alalcInit", leaf, none)
{
    // type: a0 Alalc
    as<Alalc>(call.arg(0))->mark = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(1))));
    as<Alalc>(call.arg(0))->size = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(2))));
    as<Alalc>(call.arg(0))->base = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(1))));
    as<Alalc>(call.arg(0))->cursor = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(1))));
}

// _alalcSetDynamic
TMB_ROUTINE(0x208d20, "_alalcSetDynamic", leaf, v0)
{
    // type: a0 Alalc
    const int32_t currentCursor = std::bit_cast<int32_t>(as<Alalc>(call.arg(0))->cursor);
    as<Alalc>(call.arg(0))->mark = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(currentCursor)));
    call.ret(currentCursor);
}

// int _alalcFree(Alalc *allocator)
// _alalcFree
TMB_ROUTINE(0x208d30, "_alalcFree", leaf, v0)
{
    // type: a0 Alalc
    const int32_t savedMark = std::bit_cast<int32_t>(as<Alalc>(call.arg(0))->mark);
    as<Alalc>(call.arg(0))->cursor = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(savedMark)));
    call.ret(savedMark);
}

// sceMpegSetDecodeMode
TMB_ROUTINE(0x208ac0, "sceMpegSetDecodeMode", leaf, v0)
{
    // type: a0 SceMpeg
    const int32_t mpegSys = std::bit_cast<int32_t>(as<SceMpeg>(call.arg(0))->sys);
    // type: value SceMpegSys
    as<SceMpegSys>(mpegSys)->decodeModeNb = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(3))));
    as<SceMpegSys>(mpegSys)->decodeModeNi = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(1))));
    as<SceMpegSys>(mpegSys)->decodeModeNp = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(2))));
    call.ret(mpegSys);
}

// _alalcRest
TMB_ROUTINE(0x208da8, "_alalcRest", leaf, v0)
{
    // type: a0 Alalc
    const int32_t poolBase = std::bit_cast<int32_t>(as<Alalc>(call.arg(0))->base);
    const int32_t poolSize = std::bit_cast<int32_t>(as<Alalc>(call.arg(0))->size);
    const int32_t currentCursor = std::bit_cast<int32_t>(as<Alalc>(call.arg(0))->cursor);
    call.ret(((poolBase + poolSize) - currentCursor));

    // The registers the original leaves.
    call.leave(3, poolSize); // v1
    call.leave(5, currentCursor); // a1
}
