// TMB decompilation: texm, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// texmInit__F10_vramAddrs
TMB_ROUTINE(0x1f8868, "texmInit__F10_vramAddrs", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f8894u: goto L_1f8894;
    case 0x1f8898u: goto L_1f8898;
    case 0x1f88a0u: goto L_1f88a0;
    case 0x1f88a8u: goto L_1f88a8;
    case 0x1f88b4u: goto L_1f88b4;
    case 0x1f88bcu: goto L_1f88bc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = 0x80000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = BZ_D(2) | 0x2a00ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    { const bool c = BZ_D(17) != BZ_D(2); st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (c) { goto L_1f8894; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::loadingShellTex), BZ_W(2)); goto L_1f8898;
L_1f8894:;
    st<uint32_t>(call, BZ_GP(sym::loadingShellTex), BZ_W(0));
L_1f8898:;
    BZ_D(16) = BZ_D(0) + BZ_D(0); goto L_1f88b4;
L_1f88a0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1c2650u, 0x1f88a8u)) return; // getTexAddr__Fi
L_1f88a8:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1f9f60u, 0x1f88b4u)) return; // texmRelocate__FPc
L_1f88b4:;
     if (call.callGuest(8, 0x1c2590u, 0x1f88bcu)) return; // getTexFilesLoaded__Fv
L_1f88bc:;
    BZ_D(2) = BZ_SD(16) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x80000ull; if (c) { if (call.checkpoint(32, 0x1f88a0u)) return; goto L_1f88a0; } }
    BZ_D(3) = 0x1b70000ull;
    BZ_D(2) = BZ_D(2) | 0x2a00ull;
    BZ_D(3) = BZ_D(3) | 0xfff0ull;
    BZ_D(2) = BZ_D(17) ^ BZ_D(2);
    BZ_D(4) = 0xb00000ull;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    if (BZ_D(2) != 0) BZ_D(4) = BZ_D(3);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, BZ_GP(sym::texLastUsedCnt), BZ_W(0));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x1f8ce0u); return; /* texmLoadTexture__FP6QwData */
    call.jumpOriginal(0x1f88f8u); return; // falls through
}
TMB_RESUMES(0x1f8868, 0x1f8894u, 0x1f8898u, 0x1f88a0u, 0x1f88a8u, 0x1f88b4u, 0x1f88bcu);

TMB_PORT_ORIGINAL(0x1f8868);
TMB_WAITS(0x1f8868);
// texmResInit__F10_vramAddrsP6QwData
TMB_ROUTINE(0x1f88f8, "texmResInit__F10_vramAddrsP6QwData", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f8928u: goto L_1f8928;
    case 0x1f8930u: goto L_1f8930;
    case 0x1f8938u: goto L_1f8938;
    case 0x1f8948u: goto L_1f8948;
    case 0x1f8954u: goto L_1f8954;
    case 0x1f8958u: goto L_1f8958;
    case 0x1f8960u: goto L_1f8960;
    case 0x1f899cu: goto L_1f899c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = BZ_D(0) + BZ_D(0); goto L_1f8958;
L_1f8928:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1c2680u, 0x1f8930u)) return; // getResAddr__Fi
L_1f8930:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1fa360u, 0x1f8938u)) return; // texmResCheckForData__FPc
L_1f8938:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_1f8954; } }
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1c2680u, 0x1f8948u)) return; // getResAddr__Fi
L_1f8948:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1fa388u, 0x1f8954u)) return; // texmResRelocate__FPc10_vramAddrs
L_1f8954:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
L_1f8958:;
     if (call.callGuest(8, 0x1c25b0u, 0x1f8960u)) return; // getResFilesLoaded__Fv
L_1f8960:;
    BZ_D(2) = BZ_SD(16) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1f8928u)) return; goto L_1f8928; } }
    st<uint32_t>(call, BZ_GP(sym::startVramAddr), BZ_W(17));
    st<uint32_t>(call, BZ_GP(sym::tempVramTexAddr), BZ_W(17));
    { const bool c = BZ_D(18) == BZ_D(0); st<uint32_t>(call, BZ_GP(sym::nextVramAddr), BZ_W(17)); if (c) { goto L_1f899c; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); call.jumpOriginal(0x1f89b8u); return; /* texmLoadResTexture__FP6QwData */
L_1f899c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1f88f8, 0x1f8928u, 0x1f8930u, 0x1f8938u, 0x1f8948u, 0x1f8954u, 0x1f8958u, 0x1f8960u, 0x1f899cu);

TMB_PORT_ORIGINAL(0x1f88f8);
TMB_WAITS(0x1f88f8);
// texmLoadResTexture__FP6QwData
TMB_ROUTINE(0x1f89b8, "texmLoadResTexture__FP6QwData", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f8a1cu: goto L_1f8a1c;
    case 0x1f8a28u: goto L_1f8a28;
    case 0x1f8a38u: goto L_1f8a38;
    case 0x1f8a68u: goto L_1f8a68;
    case 0x1f8ab4u: goto L_1f8ab4;
    case 0x1f8abcu: goto L_1f8abc;
    case 0x1f8ae8u: goto L_1f8ae8;
    case 0x1f8aecu: goto L_1f8aec;
    case 0x1f8af4u: goto L_1f8af4;
    case 0x1f8b04u: goto L_1f8b04;
    case 0x1f8b10u: goto L_1f8b10;
    case 0x1f8b3cu: goto L_1f8b3c;
    case 0x1f8b40u: goto L_1f8b40;
    case 0x1f8b48u: goto L_1f8b48;
    case 0x1f8bf4u: goto L_1f8bf4;
    case 0x1f8c24u: goto L_1f8c24;
    case 0x1f8c2cu: goto L_1f8c2c;
    case 0x1f8c6cu: goto L_1f8c6c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffee0u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(20));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x8u);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(16));
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x60u);
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(23));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(22));
    BZ_D(30) = BZ_D(0) | 0xd800ull;
    BZ_D(30) = BZ_D(30) << 21;
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(21));
    BZ_D(23) = BZ_D(0) | 0xb000ull;
    BZ_D(23) = BZ_D(23) << 22;
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(19));
    BZ_D(21) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x110u), BZ_D(31));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(18));
    BZ_D(22) = BZ_D(0) | 0x9000ull;
    BZ_D(22) = BZ_D(22) << 22;
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(17)); if (call.callGuest(8, 0x21d0b8u, 0x1f8a1cu)) return;
L_1f8a1c:;
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_W(0));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c2680u, 0x1f8a28u)) return; // getResAddr__Fi
L_1f8a28:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(3));
L_1f8a38:;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(2) = BZ_D(5) >> 40;
    BZ_D(2) = BZ_D(2) & 0xfull;
    BZ_D(4) = bozo::sx32(BZ_W(19) << (BZ_W(2) & 31u));
    BZ_D(3) = BZ_SD(4) < 65ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1f8a68; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0x3fu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(4) ? 1u : 0u;
    if (BZ_D(2) != 0) BZ_D(3) = BZ_D(4);
    BZ_D(18) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 6));
L_1f8a68:;
    BZ_D(11) = BZ_D(5) >> 44;
    BZ_D(10) = BZ_D(5) >> 40;
    BZ_D(10) = BZ_D(10) & 0xfull;
    BZ_D(11) = BZ_D(11) & 0xfull;
    BZ_D(7) = static_cast<uint64_t>(BZ_SD(5) >> 32);
    BZ_D(10) = bozo::sx32(BZ_W(19) << (BZ_W(10) & 31u));
    BZ_D(11) = bozo::sx32(BZ_W(19) << (BZ_W(11) & 31u));
    BZ_D(10) = bozo::sx32(BZ_W(10) << 16);
    BZ_D(11) = bozo::sx32(BZ_W(11) << 16);
    BZ_D(6) = bozo::sx32(BZ_W(18) << 16);
    BZ_D(5) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(16) + 0xau))));
    BZ_D(10) = bozo::sx32(static_cast<uint32_t>(BZ_SW(10) >> 16));
    BZ_D(11) = bozo::sx32(static_cast<uint32_t>(BZ_SW(11) >> 16));
    BZ_D(7) = BZ_D(7) & 0x3full;
    BZ_D(6) = bozo::sx32(static_cast<uint32_t>(BZ_SW(6) >> 16));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203f30u, 0x1f8ab4u)) return;
L_1f8ab4:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x223820u, 0x1f8abcu)) return;
L_1f8abc:;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(3) = BZ_D(0) | 0xfc00ull;
    BZ_D(3) = BZ_D(3) << 22;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) == BZ_D(30); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x8u); if (c) { goto L_1f8ae8; } }
    { const bool c = BZ_D(2) == BZ_D(23); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_1f8aec; } }
    { const bool c = BZ_D(2) != BZ_D(22); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1f8aec; } }
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x8u);
L_1f8ae8:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
L_1f8aec:;
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x1f8af4u)) return;
L_1f8af4:;
    BZ_D(5) = bozo::sx32(BZ_W(17) << 4);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(16) + BZ_W(5)); if (call.callGuest(8, 0x204258u, 0x1f8b04u)) return;
L_1f8b04:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x1f8b10u)) return;
L_1f8b10:;
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(4) = BZ_D(0) | 0xfc00ull;
    BZ_D(4) = BZ_D(4) << 22;
    BZ_D(2) = BZ_D(3) & BZ_D(4);
    { const bool c = BZ_D(2) == BZ_D(30); BZ_D(7) = BZ_D(18) & 0x3full; if (c) { goto L_1f8b3c; } }
    { const bool c = BZ_D(2) == BZ_D(23); BZ_D(4) = bozo::sx32(BZ_W(16) + 0x20u); if (c) { goto L_1f8b40; } }
    { const bool c = BZ_D(2) != BZ_D(22); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x10u); if (c) { goto L_1f8bf4; } }
    BZ_D(7) = BZ_D(18) & 0x3full;
L_1f8b3c:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x20u);
L_1f8b40:;
    BZ_D(2) = BZ_D(29) + BZ_D(0);
    BZ_D(3) = 0x4d0000ull;
L_1f8b48:;
    BZ_D(5) = ld<uint64_t>(call, BZ_W(2));
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(2) + 0x8u));
    BZ_D(8) = ld<uint64_t>(call, (BZ_W(2) + 0x10u));
    BZ_D(9) = ld<uint64_t>(call, (BZ_W(2) + 0x18u));
    st<uint64_t>(call, BZ_W(4), BZ_D(5));
    st<uint64_t>(call, (BZ_W(4) + 0x8u), BZ_D(6));
    st<uint64_t>(call, (BZ_W(4) + 0x10u), BZ_D(8));
    st<uint64_t>(call, (BZ_W(4) + 0x18u), BZ_D(9));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x20u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    { const bool c = BZ_D(2) != BZ_D(20);  if (c) { if (call.checkpoint(32, 0x1f8b48u)) return; goto L_1f8b48; } }
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1930u);
    BZ_D(6) = ld<uint16_t>(call, (BZ_W(16) + 0xau));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(2) = 0xfffffffffff00000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(6) = BZ_D(6) & 0x3fffull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u)));
    BZ_D(2) = BZ_D(2) | 0x3fffull;
    BZ_D(7) = bozo::sx32(BZ_W(7) << 14);
    st<uint32_t>(call, BZ_W(5), BZ_W(16));
    BZ_D(3) = BZ_D(3) & BZ_D(8);
    BZ_D(4) = 0xfffffffff1ff0000ull;
    BZ_D(3) = BZ_D(3) | BZ_D(6);
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = BZ_D(3) & BZ_D(2);
    BZ_D(6) = 0xffffffff80000000ull;
    BZ_D(3) = BZ_D(3) | BZ_D(7);
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_W(3));
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0xeu));
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(2) = BZ_D(2) & 0x7ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 25);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    BZ_D(3) = BZ_D(3) | BZ_D(6);
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_W(3)); goto L_1f8c6c;
L_1f8bf4:;
    BZ_D(2) = BZ_D(3) >> 40;
    BZ_D(3) = BZ_D(3) >> 44;
    BZ_D(2) = BZ_D(2) & 0xfull;
    BZ_D(3) = BZ_D(3) & 0xfull;
    BZ_D(2) = bozo::sx32(BZ_W(19) << (BZ_W(2) & 31u));
    BZ_D(5) = bozo::sx32(BZ_W(2) << (BZ_W(3) & 31u));
    { const bool c = BZ_D(5) != BZ_D(4); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x64u))); if (c) { goto L_1f8c24; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x60u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_W(2)); goto L_1f8c2c;
L_1f8c24:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x64u), BZ_W(2));
L_1f8c2c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x40u);
    BZ_D(2) = BZ_D(2) < BZ_D(5) ? 1u : 0u;
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(16) + 0xau));
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x70u)));
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(3) = BZ_D(4) < BZ_D(6) ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(21) = bozo::sx32(BZ_W(21) + BZ_W(2)); if (c) { goto L_1f8c6c; } }
    BZ_D(2) = bozo::sx32(BZ_W(4) << 6);
    BZ_D(8) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_W(8));
    st<uint32_t>(call, BZ_GP(sym::nextVramAddr), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::startVramAddr), BZ_W(2));
L_1f8c6c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(2)); if (c) { if (call.checkpoint(32, 0x1f8a38u)) return; goto L_1f8a38; } }
    BZ_D(2) = bozo::sx32(BZ_W(21) >> 4);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::startVramAddr)));
    BZ_D(2) = BZ_D(2) & 0x7ull;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x110u));
    BZ_D(2) = bozo::sx32(BZ_W(0) - BZ_W(2));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x100u));
    BZ_D(2) = BZ_D(2) & 0x7ull;
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 6);
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    st<uint32_t>(call, BZ_GP(sym::nextVramAddr), BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::startVramAddr), BZ_W(3));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x120u); return; }
}
TMB_RESUMES(0x1f89b8, 0x1f8a1cu, 0x1f8a28u, 0x1f8a38u, 0x1f8a68u, 0x1f8ab4u, 0x1f8abcu, 0x1f8ae8u, 0x1f8aecu, 0x1f8af4u, 0x1f8b04u, 0x1f8b10u, 0x1f8b3cu, 0x1f8b40u, 0x1f8b48u, 0x1f8bf4u, 0x1f8c24u, 0x1f8c2cu, 0x1f8c6cu);

TMB_PORT_ORIGINAL(0x1f89b8);
TMB_WAITS(0x1f89b8);
// texmSetupTexture__FiiiiiP6QwDataii
TMB_ROUTINE(0x1f8f60, "texmSetupTexture__FiiiiiP6QwDataii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f8f9cu: goto L_1f8f9c;
    case 0x1f8fb0u: goto L_1f8fb0;
    case 0x1f8ffcu: goto L_1f8ffc;
    case 0x1f9000u: goto L_1f9000;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(2) = BZ_SD(5) < 65ll ? 1u : 0u;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(20) = BZ_D(11) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = BZ_D(10) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(17) = BZ_D(9) + BZ_D(0);
    { const bool c = BZ_D(2) == BZ_D(0); st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (c) { goto L_1f8f9c; } }
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1f8fb0;
L_1f8f9c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3fu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    if (BZ_D(2) != 0) BZ_D(3) = BZ_D(5);
    BZ_D(16) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 6));
L_1f8fb0:;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(17) + 0x8u));
    BZ_D(3) = BZ_D(0) | 0x8000ull;
    BZ_D(3) = BZ_D(3) << 23;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x4d0000ull; if (c) { goto L_1f9000; } }
    BZ_D(11) = bozo::sx32(BZ_W(6) << 16);
    BZ_D(10) = bozo::sx32(BZ_W(5) << 16);
    BZ_D(7) = bozo::sx32(BZ_W(7) << 16);
    BZ_D(6) = bozo::sx32(BZ_W(16) << 16);
    BZ_D(6) = bozo::sx32(static_cast<uint32_t>(BZ_SW(6) >> 16));
    BZ_D(7) = bozo::sx32(static_cast<uint32_t>(BZ_SW(7) >> 16));
    BZ_D(10) = bozo::sx32(static_cast<uint32_t>(BZ_SW(10) >> 16));
    BZ_D(11) = bozo::sx32(static_cast<uint32_t>(BZ_SW(11) >> 16));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x20u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203f30u, 0x1f8ffcu)) return;
L_1f8ffc:;
    BZ_D(2) = 0x4d0000ull;
L_1f9000:;
    BZ_D(7) = bozo::sx32(BZ_W(18) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1930u);
    BZ_D(4) = 0xfffffffffff00000ull;
    BZ_D(7) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(6) = BZ_D(16) & 0x3full;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x4u)));
    BZ_D(4) = BZ_D(4) | 0x3fffull;
    BZ_D(6) = bozo::sx32(BZ_W(6) << 14);
    BZ_D(3) = 0xfffffffff1ff0000ull;
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(2) = BZ_D(2) | BZ_D(6);
    BZ_D(5) = BZ_D(19) & 0x7ull;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 25);
    BZ_D(3) = 0xfffffffffe0f0000ull;
    BZ_D(2) = BZ_D(2) | BZ_D(5);
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(4) = BZ_D(20) & 0x1full;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 20);
    BZ_D(3) = 0x7fff0000ull;
    BZ_D(2) = BZ_D(2) | BZ_D(4);
    BZ_D(3) = BZ_D(3) | 0xffffull;
    st<uint32_t>(call, BZ_W(7), BZ_W(17));
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, (BZ_W(7) + 0x4u), BZ_W(2));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1f8f60, 0x1f8f9cu, 0x1f8fb0u, 0x1f8ffcu, 0x1f9000u);

TMB_PORT_ORIGINAL(0x1f8f60);
// texmActivateBitBlitTexture__FiP6QwData
TMB_ROUTINE(0x1f9500, "texmActivateBitBlitTexture__FiP6QwData", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f9570u: goto L_1f9570;
    case 0x1f9578u: goto L_1f9578;
    case 0x1f9610u: goto L_1f9610;
    case 0x1f961cu: goto L_1f961c;
    case 0x1f966cu: goto L_1f966c;
    case 0x1f9670u: goto L_1f9670;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(6) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = 0x4d0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1930u); // texInfo
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(3) = bozo::sx32(BZ_W(6) << 4);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(17) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::texLastUsedCnt)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(18) = bozo::sx32(BZ_W(2) + 0x20u);
    st<uint32_t>(call, BZ_GP(sym::texLastUsedCnt), BZ_W(4));
    BZ_D(2) = ld<uint32_t>(call, (BZ_W(18) + 0x14u));
    BZ_D(2) = BZ_D(2) & 0x3fffull;
    BZ_D(4) = BZ_D(2) << 32;
    BZ_D(4) = static_cast<uint64_t>(BZ_SD(4) >> 32);
    { const bool c = BZ_SD(3) >= 0; BZ_D(16) = BZ_D(5) + BZ_D(0); if (c) { goto L_1f9570; } }
    BZ_D(3) = ld<uint16_t>(call, BZ_W(16));
    BZ_D(2) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = BZ_D(3) & 0xc000ull;
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    st<uint16_t>(call, BZ_W(16), static_cast<uint16_t>(BZ_W(3))); goto L_1f9670;
L_1f9570:;
    BZ_D(4) = BZ_D(6) + BZ_D(0); if (call.callGuest(8, 0x1f98e8u, 0x1f9578u)) return; // texmFindVramSpace__Fi
L_1f9578:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(5) = BZ_D(2) & 0x3fffull;
    BZ_D(6) = 0xffffffff80000000ull;
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    st<uint32_t>(call, BZ_GP(sym::nextVramAddr), BZ_W(2));
    BZ_D(3) = BZ_D(3) | BZ_D(5);
    BZ_D(2) = BZ_D(2) & 0x3fffull;
    BZ_D(3) = BZ_D(3) | BZ_D(6);
    BZ_D(5) = ld<uint16_t>(call, BZ_GP(sym::nextVramAddr));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(3));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(6) = BZ_D(6) << 16;
    BZ_D(6) = BZ_D(6) | 0xffffull;
    BZ_D(6) = BZ_D(6) << 16;
    BZ_D(6) = BZ_D(6) | 0xffffull;
    BZ_D(5) = BZ_D(5) & 0x3fffull;
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(3) = ld<uint16_t>(call, BZ_W(16));
    BZ_D(7) = 0x50000000ull;
    BZ_D(8) = 0x70000000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(3) = BZ_D(3) & 0xc000ull;
    BZ_D(5) = BZ_D(3) | BZ_D(5);
    st<uint16_t>(call, BZ_W(16), static_cast<uint16_t>(BZ_W(5)));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(18) + 0x10u));
    BZ_D(3) = BZ_D(3) & BZ_D(6);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(18) + 0x10u), BZ_D(3));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(29), &BZ_Q(2));
    st128(call, (BZ_W(29) + 0x10u), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    st<uint32_t>(call, BZ_W(29), BZ_W(7));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x10u);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(8));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(2)); if (call.callGuest(8, 0x223820u, 0x1f9610u)) return;
L_1f9610:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x1f961cu)) return;
L_1f961c:;
    BZ_D(3) = 0x10000000ull;
    BZ_D(2) = 0x7fff0000ull;
    BZ_D(3) = BZ_D(3) | 0xa020ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(4) = 0x10000000ull;
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(5) = BZ_D(29) & BZ_D(2);
    BZ_D(4) = BZ_D(4) | 0xa030ull;
    st<uint32_t>(call, BZ_W(4), BZ_W(5));
    BZ_D(3) = 0x10000000ull;
    BZ_D(3) = BZ_D(3) | 0xe010ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint32_t>(call, BZ_W(3), BZ_W(4));
    BZ_D(2) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xa000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x145u);
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x1f966cu)) return;
L_1f966c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::nextVramAddr)));
L_1f9670:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1f9500, 0x1f9570u, 0x1f9578u, 0x1f9610u, 0x1f961cu, 0x1f966cu, 0x1f9670u);

TMB_WAITS(0x1f9500);
}
