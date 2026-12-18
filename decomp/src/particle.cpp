// TMB decompilation: particle, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// particleInitializeMaximums()
TMB_ROUTINE(0x1dfa38, "particleInitializeMaximums__Fv", leaf, v0)
{
    call.write<int32_t>(0x6879a8u, 128);
    call.write<int32_t>(0x6879b0u, 256);
    call.write<int32_t>(0x687994u, 256);
    call.write<int32_t>(0x687998u, 256);
    call.write<int32_t>(0x68799cu, 256);
    call.write<int32_t>(0x6879a0u, 256);
    call.ret(0x687990u);

    // The registers the original leaves.
    call.leave(3, 0x80u); // v1
    call.leave(4, 0x100u); // a0
}

// spritePacketInit(_ParticleType *)
TMB_ROUTINE(0x1e0d88, "spritePacketInit__FP13_ParticleType", leaf, v0)
{
    const int32_t value = call.read<int32_t>(0x687998u);
    call.write<int32_t>(call.arg(0) + 0x2e74u, static_cast<int32_t>(value));
    call.write<int32_t>(call.arg(0) + 0x2e64u, static_cast<int32_t>((call.arg(0) + 0x190cu & 0xfffffff0u)));
    call.write<int32_t>(call.arg(0) + 0x2e60u, static_cast<int32_t>((call.arg(0) + 0x1cu & 0xfffffff0u)));
    call.ret((call.arg(0) + 0x190cu & 0xfffffff0u));

    // The registers the original leaves.
    call.leave(3, 0xfffffff0u); // v1
    call.leave(5, (call.arg(0) + 0x1cu & 0xfffffff0u)); // a1
    call.leave(6, value); // a2
}

// texSpritePacketInit(_ParticleType *)
TMB_ROUTINE(0x1e12a8, "texSpritePacketInit__FP13_ParticleType", leaf, v0)
{
    const int32_t value = call.read<int32_t>(0x68799cu);
    call.write<int32_t>(call.arg(0) + 0x2e74u, static_cast<int32_t>(value));
    call.write<int32_t>(call.arg(0) + 0x2e64u, static_cast<int32_t>((call.arg(0) + 0x190cu & 0xfffffff0u)));
    call.write<int32_t>(call.arg(0) + 0x2e60u, static_cast<int32_t>((call.arg(0) + 0x1cu & 0xfffffff0u)));
    call.ret((call.arg(0) + 0x190cu & 0xfffffff0u));

    // The registers the original leaves.
    call.leave(3, 0xfffffff0u); // v1
    call.leave(5, (call.arg(0) + 0x1cu & 0xfffffff0u)); // a1
    call.leave(6, value); // a2
}

// particleUpdatePickupFX(_cs *, int)
TMB_ROUTINE(0x1e74b8, "particleUpdatePickupFX__FP3_csi", leaf, none)
{

}
