// TMB decompilation: ieGs, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// tweakSetGsStuff__24IncognitoEntertainmentGSv
TMB_ROUTINE(0x1d6a60, "tweakSetGsStuff__24IncognitoEntertainmentGSv", leaf, none)
{

}

// ieGs2CircuitOnOff__24IncognitoEntertainmentGSv
TMB_ROUTINE(0x1d6a68, "ieGs2CircuitOnOff__24IncognitoEntertainmentGSv", leaf, v0)
{
    const int32_t sg_do2Circuit = call.read<int32_t>(sym::sg_do2Circuit);
    call.ret(sg_do2Circuit);
}

// ieGsHalfTexelOffsetOnOff__24IncognitoEntertainmentGSv
TMB_ROUTINE(0x1d6a70, "ieGsHalfTexelOffsetOnOff__24IncognitoEntertainmentGSv", leaf, v0)
{
    const int32_t sg_doHalfTex = call.read<int32_t>(sym::sg_doHalfTex);
    call.ret(sg_doHalfTex);
}

// ieGsTweakInit__24IncognitoEntertainmentGSv
TMB_ROUTINE(0x1d6a58, "ieGsTweakInit__24IncognitoEntertainmentGSv", leaf, none)
{

}

// ieGsInitAA__24IncognitoEntertainmentGSb
TMB_ROUTINE(0x1d6a38, "ieGsInitAA__24IncognitoEntertainmentGSb", leaf, v0)
{
    if (call.arg64(0) == 0)
    {
        call.write<int32_t>(sym::sg_do2Circuit, 0);
        call.write<int32_t>(sym::sg_doHalfTex, 1);
        call.ret(1u);
    }
    else
    {
        call.write<int32_t>(sym::sg_doHalfTex, 0);
        call.write<int32_t>(sym::sg_do2Circuit, 1);
        call.ret(1u);
    }
}
