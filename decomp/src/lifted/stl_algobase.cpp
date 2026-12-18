// TMB decompilation: stl_algobase, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// lexicographical_compare__H2ZPCScZPCSc_X01X01X11X11_b
TMB_ROUTINE(0x1c11d0, "lexicographical_compare__H2ZPCScZPCSc_X01X01X11X11_b", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c11e8u: goto L_1c11e8;
    case 0x1c1200u: goto L_1c1200;
    case 0x1c1210u: goto L_1c1210;
    case 0x1c1220u: goto L_1c1220;
    case 0x1c1230u: goto L_1c1230;
    default: break;
    }
    { const bool c = BZ_D(4) == BZ_D(5);  if (c) { goto L_1c1220; } }
    { const bool c = BZ_D(6) == BZ_D(7);  if (c) { goto L_1c1220; } }
    BZ_D(8) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(4))));
L_1c11e8:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(6))));
    BZ_D(2) = BZ_SD(8) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(3) < BZ_SD(8) ? 1u : 0u; if (c) { goto L_1c1200; } }
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); return; }
L_1c1200:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u); if (c) { goto L_1c1210; } }
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
L_1c1210:;
    { const bool c = BZ_D(4) == BZ_D(5); BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (c) { goto L_1c1220; } }
    { const bool c = BZ_D(6) != BZ_D(7); if (c) { BZ_D(8) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(4)))); if (call.checkpoint(32, 0x1c11e8u)) return; goto L_1c11e8; } }
L_1c1220:;
    { const bool c = BZ_D(4) != BZ_D(5); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1c1230; } }
    BZ_D(2) = BZ_D(6) ^ BZ_D(7);
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
L_1c1230:;
    { return; }
}
TMB_RESUMES(0x1c11d0, 0x1c11e8u, 0x1c1200u, 0x1c1210u, 0x1c1220u, 0x1c1230u);

// __lexicographical_compare_3way__H2ZPCScZPCSc_X01X01X11X11_i
TMB_ROUTINE(0x1c1238, "__lexicographical_compare_3way__H2ZPCScZPCSc_X01X01X11X11_i", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c1250u: goto L_1c1250;
    case 0x1c1278u: goto L_1c1278;
    case 0x1c1280u: goto L_1c1280;
    case 0x1c1288u: goto L_1c1288;
    case 0x1c1290u: goto L_1c1290;
    case 0x1c1298u: goto L_1c1298;
    default: break;
    }
    { const bool c = BZ_D(4) == BZ_D(5);  if (c) { goto L_1c1278; } }
    { const bool c = BZ_D(6) == BZ_D(7); BZ_D(2) = BZ_D(4) ^ BZ_D(5); if (c) { goto L_1c1280; } }
    BZ_D(8) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(4))));
L_1c1250:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(6))));
    BZ_D(2) = BZ_SD(8) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_SD(3) < BZ_SD(8) ? 1u : 0u; if (c) { goto L_1c1288; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u); if (c) { goto L_1c1290; } }
    { const bool c = BZ_D(4) == BZ_D(5); BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (c) { goto L_1c1278; } }
    { const bool c = BZ_D(6) != BZ_D(7); if (c) { BZ_D(8) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(4)))); if (call.checkpoint(32, 0x1c1250u)) return; goto L_1c1250; } }
L_1c1278:;
    { const bool c = BZ_D(6) != BZ_D(7); BZ_D(2) = BZ_D(4) ^ BZ_D(5); if (c) { goto L_1c1298; } }
L_1c1280:;
    { BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u; return; }
L_1c1288:;
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); return; }
L_1c1290:;
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); return; }
L_1c1298:;
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); return; }
}
TMB_RESUMES(0x1c1238, 0x1c1250u, 0x1c1278u, 0x1c1280u, 0x1c1288u, 0x1c1290u, 0x1c1298u);

}
