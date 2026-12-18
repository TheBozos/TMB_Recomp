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
// texmLoadTexture__FP6QwData
TMB_ROUTINE(0x1f8ce0, "texmLoadTexture__FP6QwData", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f8d28u: goto L_1f8d28;
    case 0x1f8d38u: goto L_1f8d38;
    case 0x1f8d5cu: goto L_1f8d5c;
    case 0x1f8d88u: goto L_1f8d88;
    case 0x1f8dc0u: goto L_1f8dc0;
    case 0x1f8de0u: goto L_1f8de0;
    case 0x1f8e54u: goto L_1f8e54;
    case 0x1f8e58u: goto L_1f8e58;
    case 0x1f8e78u: goto L_1f8e78;
    case 0x1f8e84u: goto L_1f8e84;
    case 0x1f8e9cu: goto L_1f8e9c;
    case 0x1f8ea4u: goto L_1f8ea4;
    case 0x1f8eccu: goto L_1f8ecc;
    case 0x1f8f14u: goto L_1f8f14;
    case 0x1f8f18u: goto L_1f8f18;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    BZ_D(16) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xffffedb0u); // texAllBins
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(30));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0xfu);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint32_t>(call, BZ_W(29), BZ_W(2)); if (call.callGuest(8, 0x1f9a30u, 0x1f8d28u)) return; // texmAllocateBinSpace__FP8_texbins
L_1f8d28:;
    BZ_D(2) = 0x750000ull;
    st<uint32_t>(call, BZ_GP(sym::iBookmark), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffff87a0u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x3cu);
L_1f8d38:;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffcu);
    { const bool c = BZ_SD(17) >= 0;  if (c) { if (call.checkpoint(32, 0x1f8d38u)) return; goto L_1f8d38; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c2650u, 0x1f8d5cu)) return; // getTexAddr__Fi
L_1f8d5c:;
    BZ_D(22) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = 0x4d0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x4u)));
    BZ_D(9) = bozo::sx32(BZ_W(16) + 0xffffedb0u);
    BZ_D(30) = bozo::sx32(BZ_W(3) + 0x57b0u); // texBinE
    st<uint32_t>(call, BZ_GP(sym::texBins), BZ_W(9));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(3) = 0x750000ull;
    BZ_D(23) = bozo::sx32(BZ_W(3) + 0xffff87a0u);
    BZ_D(20) = bozo::sx32(BZ_W(18) + BZ_W(2));
L_1f8d88:;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(20) + 0x8u));
    BZ_D(3) = BZ_D(0) | 0x8000ull;
    BZ_D(3) = BZ_D(3) << 24;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(20))); goto L_1f8f18; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_1f8ea4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(22)));
    { const bool c = BZ_SD(2) <= 0; st<uint32_t>(call, BZ_W(29), BZ_W(0)); if (c) { goto L_1f8e9c; } }
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::texBins)));
    BZ_D(6) = BZ_D(9) + BZ_D(0);
L_1f8dc0:;
    BZ_D(19) = bozo::sx32(BZ_W(17) << 3);
    BZ_D(3) = bozo::sx32(BZ_W(19) + BZ_W(6));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_1f8e78; } }
    BZ_D(18) = bozo::sx32(BZ_W(17) << 2);
    BZ_D(21) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::iBookmark)));
L_1f8de0:;
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(23));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x960u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(4));
    BZ_D(8) = bozo::sx32(BZ_W(19) + BZ_W(6));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(16) + BZ_W(3));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 3);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::nextVramAddr)));
    BZ_D(2) = 0x4f0000ull;
    BZ_D(7) = 0xf0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(6) >> 6);
    BZ_D(7) = BZ_D(7) | 0xfff0ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(30));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x3518u);
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    st<uint16_t>(call, (BZ_W(3) + 0x6u), static_cast<uint16_t>(BZ_W(5)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x4u)));
    st<uint16_t>(call, (BZ_W(3) + 0x4u), static_cast<uint16_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 2);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(5) = BZ_D(6) + BZ_D(0);
    BZ_D(7) = BZ_D(7) < BZ_D(6) ? 1u : 0u;
    { const bool c = BZ_D(7) == BZ_D(0); st<uint32_t>(call, BZ_GP(sym::nextVramAddr), BZ_W(6)); if (c) { goto L_1f8e58; } }
     if (call.callGuest(8, 0x21d1c8u, 0x1f8e54u)) return;
L_1f8e54:;
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::texBins)));
L_1f8e58:;
    BZ_D(6) = BZ_D(9) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(19) + BZ_W(6));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = BZ_SD(16) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::iBookmark))); if (c) { if (call.checkpoint(32, 0x1f8de0u)) return; goto L_1f8de0; } }
    BZ_D(3) = bozo::sx32(BZ_W(18) + BZ_W(23)); goto L_1f8e84;
L_1f8e78:;
    BZ_D(21) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(18) = bozo::sx32(BZ_W(17) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(18) + BZ_W(23));
L_1f8e84:;
    BZ_D(17) = BZ_D(21) + BZ_D(0);
    st<uint32_t>(call, BZ_W(3), BZ_W(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(22)));
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = BZ_D(9) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x1f8dc0u)) return; goto L_1f8dc0; } }
L_1f8e9c:;
    st<uint32_t>(call, BZ_GP(sym::iBookmark), BZ_W(17));
    st<uint32_t>(call, BZ_GP(sym::texmNumTextures), BZ_W(0));
L_1f8ea4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::texmNumTextures)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3e8u);
    st<uint16_t>(call, (BZ_W(20) + 0xau), static_cast<uint16_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    { const bool c = BZ_D(2) != BZ_D(3); st<uint32_t>(call, BZ_GP(sym::texmNumTextures), BZ_W(2)); if (c) { goto L_1f8ecc; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3e8u);
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x3548u); if (call.callGuest(8, 0x21d1c8u, 0x1f8eccu)) return;
L_1f8ecc:;
    BZ_D(11) = ld<uint64_t>(call, (BZ_W(20) + 0x8u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(20) + 0x8u));
    BZ_D(9) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(11) >> 40;
    BZ_D(6) = BZ_D(11) >> 44;
    BZ_D(7) = static_cast<uint64_t>(BZ_SD(11) >> 32);
    BZ_D(8) = BZ_D(11) >> 51;
    BZ_D(10) = BZ_D(11) >> 48;
    BZ_D(5) = BZ_D(5) & 0xfull;
    BZ_D(6) = BZ_D(6) & 0xfull;
    BZ_D(5) = bozo::sx32(BZ_W(2) << (BZ_W(5) & 31u));
    BZ_D(6) = bozo::sx32(BZ_W(2) << (BZ_W(6) & 31u));
    BZ_D(7) = BZ_D(7) & 0x3full;
    BZ_D(8) = BZ_D(8) & 0xfull;
    BZ_D(11) = BZ_D(11) >> 59;
    BZ_D(10) = BZ_D(10) & 0x7ull; if (call.callGuest(8, 0x1f8f60u, 0x1f8f14u)) return;
L_1f8f14:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(20)));
L_1f8f18:;
    BZ_D(3) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(20) = bozo::sx32(BZ_W(20) + BZ_W(2)); if (c) { if (call.checkpoint(32, 0x1f8d88u)) return; goto L_1f8d88; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xb0u); return; }
}
TMB_RESUMES(0x1f8ce0, 0x1f8d28u, 0x1f8d38u, 0x1f8d5cu, 0x1f8d88u, 0x1f8dc0u, 0x1f8de0u, 0x1f8e54u, 0x1f8e58u, 0x1f8e78u, 0x1f8e84u, 0x1f8e9cu, 0x1f8ea4u, 0x1f8eccu, 0x1f8f14u, 0x1f8f18u);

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
// texmGetTextureDMATagAddress__FiPPUi
TMB_ROUTINE(0x1f9090, "texmGetTextureDMATagAddress__FiPPUi", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x4d0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1930u); // texInfo
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x10u);
    { st<uint32_t>(call, BZ_W(5), BZ_W(3)); return; }
}

// texmGetTextureAddrs__FiP6QwDataP9Vu1DmaPkt
TMB_ROUTINE(0x1f90b0, "texmGetTextureAddrs__FiP6QwDataP9Vu1DmaPkt", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f9100u: goto L_1f9100;
    case 0x1f9134u: goto L_1f9134;
    case 0x1f915cu: goto L_1f915c;
    case 0x1f91b8u: goto L_1f91b8;
    case 0x1f91bcu: goto L_1f91bc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = 0x1b00000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(5) = 0x3f00000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1f90ccu)) { BZ_D(3) = ld<uint64_t>(call, BZ_W(17)); }
    BZ_D(3) = BZ_D(3) & BZ_D(5);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(16) = BZ_D(4) + BZ_D(0); if (c) { goto L_1f91b8; } }
    BZ_D(2) = 0x2c00000ull;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = 0x2400000ull; if (c) { goto L_1f91b8; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_1f91bc; } }
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::displayBuffer))); if (c) { goto L_1f9134; } }
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1f9368u, 0x1f9100u)) return; // texmActivateTexture__FiP6QwDataP9Vu1DmaPkt
L_1f9100:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::texmAdjustId)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4d0000ull; if (c) { goto L_1f91b8; } }
    BZ_D(4) = bozo::sx32(BZ_W(16) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1930u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 25);
    BZ_D(3) = BZ_D(3) & 0x7ull;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::texmL))); if (c) { goto L_1f91b8; } }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1f9130u)) { BZ_D(5) = ld<uint64_t>(call, (BZ_W(17) + 0x10u)); } goto L_1f915c;
L_1f9134:;
    BZ_D(3) = 0x28120000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = BZ_D(0) | 0x8000ull;
    BZ_D(4) = BZ_D(4) << 18;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = BZ_D(2) >> 32;
    BZ_D(2) = BZ_D(2) | BZ_D(4);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1f9158u)) { st<uint64_t>(call, BZ_W(17), BZ_D(2)); } goto L_1f91b8;
L_1f915c:;
    BZ_D(4) = 0xffffffffffe70000ull;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xfffff000u);
    BZ_D(6) = BZ_D(6) << 16;
    BZ_D(6) = BZ_D(6) | 0xffffull;
    BZ_D(6) = BZ_D(6) << 16;
    BZ_D(6) = BZ_D(6) | 0xffffull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::texmK)));
    BZ_D(2) = BZ_D(2) & 0x3ull;
    BZ_D(5) = BZ_D(5) & BZ_D(4);
    BZ_D(2) = BZ_D(2) << 19;
    BZ_D(5) = BZ_D(5) | BZ_D(2);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::texmFilter)));
    BZ_D(3) = BZ_D(3) & 0xfffull;
    BZ_D(6) = BZ_D(5) & BZ_D(6);
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xfffffe3fu);
    BZ_D(6) = BZ_D(6) | BZ_D(3);
    BZ_D(4) = BZ_D(4) & 0x7ull;
    BZ_D(2) = BZ_D(6) & BZ_D(2);
    BZ_D(4) = BZ_D(4) << 6;
    BZ_D(2) = BZ_D(2) | BZ_D(4);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1f91b4u)) { st<uint64_t>(call, (BZ_W(17) + 0x10u), BZ_D(2)); }
L_1f91b8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_1f91bc:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1f90b0, 0x1f9100u, 0x1f9134u, 0x1f915cu, 0x1f91b8u, 0x1f91bcu);

// texmPrepTexInfoZero__FP11tGS_DISPFB2
TMB_ROUTINE(0x1f91d0, "texmPrepTexInfoZero__FP11tGS_DISPFB2", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = BZ_D(2) & 0x1ffull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 5);
    { st<uint32_t>(call, BZ_GP(sym::displayBuffer), BZ_W(2)); return; }
}

// texmParticleTexture__FiP6QwDataT1
TMB_ROUTINE(0x1f91e8, "texmParticleTexture__FiP6QwDataT1", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f926cu: goto L_1f926c;
    case 0x1f9298u: goto L_1f9298;
    case 0x1f92a0u: goto L_1f92a0;
    case 0x1f92a8u: goto L_1f92a8;
    case 0x1f9348u: goto L_1f9348;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(7) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(2) = BZ_SD(7) < 1000ll ? 1u : 0u;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(18) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (c) { goto L_1f9298; } }
    { const bool c = BZ_SD(7) <= 0; BZ_D(2) = 0x4d0000ull; if (c) { goto L_1f926c; } }
    BZ_D(4) = bozo::sx32(BZ_W(7) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1930u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::texLastUsedCnt)));
    BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(17) = bozo::sx32(BZ_W(5) + 0x20u);
    st<uint32_t>(call, BZ_GP(sym::texLastUsedCnt), BZ_W(3));
    BZ_D(2) = ld<uint32_t>(call, (BZ_W(17) + 0x14u));
    BZ_D(2) = BZ_D(2) & 0x3fffull;
    BZ_D(5) = BZ_D(2) << 32;
    BZ_D(5) = static_cast<uint64_t>(BZ_SD(5) >> 32);
    { const bool c = BZ_SD(4) >= 0; BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1f92a0; } }
    BZ_D(3) = ld<uint16_t>(call, BZ_W(19));
    BZ_D(3) = BZ_D(3) & 0xc000ull;
    BZ_D(3) = BZ_D(3) | BZ_D(5);
    st<uint16_t>(call, BZ_W(19), static_cast<uint16_t>(BZ_W(3))); goto L_1f9348;
L_1f926c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::displayBuffer)));
    BZ_D(2) = 0x28120000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint32_t>(call, (BZ_W(19) + 0x4u), BZ_W(4));
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    st<uint32_t>(call, BZ_W(19), BZ_W(3)); goto L_1f9348;
L_1f9298:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1f9348;
L_1f92a0:;
    BZ_D(4) = BZ_D(7) + BZ_D(0); if (call.callGuest(8, 0x1f98e8u, 0x1f92a8u)) return; // texmFindVramSpace__Fi
L_1f92a8:;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(17) + 0x10u));
    BZ_D(3) = BZ_D(2) & 0x3fffull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(5) = BZ_D(5) & BZ_D(4);
    st<uint32_t>(call, BZ_GP(sym::nextVramAddr), BZ_W(2));
    BZ_D(5) = BZ_D(5) | BZ_D(3);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    st<uint64_t>(call, (BZ_W(17) + 0x10u), BZ_D(5));
    BZ_D(2) = BZ_D(2) & 0x3fffull;
    BZ_D(6) = ld<uint16_t>(call, BZ_GP(sym::nextVramAddr));
    BZ_D(8) = 0x50000000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(5) = 0xfff0000ull;
    BZ_D(5) = BZ_D(5) | 0xffffull;
    BZ_D(7) = 0x11000000ull;
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(9) = 0xffffffff80000000ull;
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    BZ_D(6) = BZ_D(6) & 0x3fffull;
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(18), BZ_W(8));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    st<uint32_t>(call, (BZ_W(18) + 0xcu), BZ_W(7));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    st<uint32_t>(call, (BZ_W(18) + 0x8u), BZ_W(0));
    BZ_D(4) = BZ_D(4) & BZ_D(5);
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = BZ_D(3) | BZ_D(9);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(3));
    BZ_D(4) = ld<uint16_t>(call, BZ_W(19));
    BZ_D(4) = BZ_D(4) & 0xc000ull;
    BZ_D(4) = BZ_D(4) | BZ_D(6);
    st<uint16_t>(call, BZ_W(19), static_cast<uint16_t>(BZ_W(4)));
L_1f9348:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1f91e8, 0x1f926cu, 0x1f9298u, 0x1f92a0u, 0x1f92a8u, 0x1f9348u);

// texmActivateTexture__FiP6QwDataP9Vu1DmaPkt
TMB_ROUTINE(0x1f9368, "texmActivateTexture__FiP6QwDataP9Vu1DmaPkt", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f93bcu: goto L_1f93bc;
    case 0x1f9414u: goto L_1f9414;
    case 0x1f9424u: goto L_1f9424;
    case 0x1f947cu: goto L_1f947c;
    case 0x1f94e0u: goto L_1f94e0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(2) = 0x4d0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1930u); // texInfo
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(4) = bozo::sx32(BZ_W(19) << 4);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::texLastUsedCnt)));
    BZ_D(17) = bozo::sx32(BZ_W(4) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(20) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    { const bool c = BZ_SD(2) >= 0; st<uint32_t>(call, BZ_GP(sym::texLastUsedCnt), BZ_W(3)); if (c) { goto L_1f9414; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1f9898u, 0x1f93bcu)) return; // texmUpdateLastUsed__Fi
L_1f93bc:;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1f93bcu)) { BZ_D(2) = ld<uint16_t>(call, BZ_W(18)); }
    BZ_D(2) = BZ_D(2) & 0xc000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1f93c4u)) { st<uint16_t>(call, BZ_W(18), static_cast<uint16_t>(BZ_W(2))); }
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(17) + 0x4u));
    BZ_D(3) = BZ_D(3) & 0x3fffull;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1f93d4u)) { st<uint16_t>(call, BZ_W(18), static_cast<uint16_t>(BZ_W(2))); }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 25);
    BZ_D(3) = BZ_D(3) & 0x7ull;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_1f94e0; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0x20u);
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); call.jumpGuest(0x1f9688u); return; /* texmSetMipMapTbl__FiP6QwDataP9Vu1DmaPkt */
L_1f9414:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x20u); if (call.callGuest(8, 0x1f98e8u, 0x1f9424u)) return; // texmFindVramSpace__Fi
L_1f9424:;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(16) + 0x10u));
    BZ_D(3) = BZ_D(2) & 0x3fffull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(5) = BZ_D(5) & BZ_D(4);
    st<uint32_t>(call, BZ_GP(sym::nextVramAddr), BZ_W(2));
    BZ_D(5) = BZ_D(5) | BZ_D(3);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    st<uint64_t>(call, (BZ_W(16) + 0x10u), BZ_D(5));
    BZ_D(2) = BZ_D(2) & 0x3fffull;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(3) = BZ_D(3) & BZ_D(6);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(3)); if (call.callGuest(8, 0x1ea5c8u, 0x1f947cu)) return;
L_1f947c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(4) = 0xffffffff80000000ull;
    BZ_D(3) = ld<uint16_t>(call, BZ_GP(sym::nextVramAddr));
    BZ_D(2) = BZ_D(2) | BZ_D(4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(2));
    BZ_D(3) = BZ_D(3) & 0x3fffull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1f9494u)) { BZ_D(2) = ld<uint16_t>(call, BZ_W(18)); }
    BZ_D(2) = BZ_D(2) & 0xc000ull;
    BZ_D(3) = BZ_D(2) | BZ_D(3);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1f94a0u)) { st<uint16_t>(call, BZ_W(18), static_cast<uint16_t>(BZ_W(3))); }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 25);
    BZ_D(2) = BZ_D(2) & 0x7ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_1f94e0; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0x20u);
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); call.jumpGuest(0x1f9688u); return; /* texmSetMipMapTbl__FiP6QwDataP9Vu1DmaPkt */
L_1f94e0:;
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1f9368, 0x1f93bcu, 0x1f9414u, 0x1f9424u, 0x1f947cu, 0x1f94e0u);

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
// texmSetMipMapTbl__FiP6QwDataP9Vu1DmaPkt
TMB_ROUTINE(0x1f9688, "texmSetMipMapTbl__FiP6QwDataP9Vu1DmaPkt", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f96f8u: goto L_1f96f8;
    case 0x1f971cu: goto L_1f971c;
    case 0x1f977cu: goto L_1f977c;
    case 0x1f9784u: goto L_1f9784;
    case 0x1f978cu: goto L_1f978c;
    case 0x1f9790u: goto L_1f9790;
    case 0x1f97a4u: goto L_1f97a4;
    case 0x1f97b0u: goto L_1f97b0;
    case 0x1f97f4u: goto L_1f97f4;
    case 0x1f9818u: goto L_1f9818;
    case 0x1f9838u: goto L_1f9838;
    case 0x1f9864u: goto L_1f9864;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(22));
    BZ_D(22) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(30));
    BZ_D(2) = bozo::sx32(BZ_W(22) + 0x1u);
    BZ_D(30) = 0x4d0000ull;
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(22) << 4);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(2) = bozo::sx32(BZ_W(30) + 0x1930u); // texInfo
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(20) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint32_t>(call, BZ_W(29), BZ_W(5));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(6));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    BZ_D(18) = bozo::sx32(BZ_W(2) >> 25);
    BZ_D(18) = BZ_D(18) & 0x7ull;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u))); if (c) { goto L_1f97a4; } }
    BZ_D(21) = BZ_SD(18) < 2ll ? 1u : 0u;
    BZ_D(23) = BZ_SD(18) < 3ll ? 1u : 0u;
L_1f96f8:;
    BZ_D(2) = bozo::sx32(BZ_W(30) + 0x1930u);
    BZ_D(3) = bozo::sx32(BZ_W(19) << 4);
    BZ_D(17) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    { const bool c = BZ_SD(4) < 0; BZ_D(4) = BZ_D(19) + BZ_D(0); if (c) { goto L_1f9784; } }
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x20u); if (call.callGuest(8, 0x1f98e8u, 0x1f971cu)) return; // texmFindVramSpace__Fi
L_1f971c:;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(16) + 0x10u));
    BZ_D(4) = BZ_D(2) & 0x3fffull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(4) = BZ_D(4) << 32;
    BZ_D(5) = BZ_D(5) & BZ_D(3);
    st<uint32_t>(call, BZ_GP(sym::nextVramAddr), BZ_W(2));
    BZ_D(5) = BZ_D(5) | BZ_D(4);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    st<uint64_t>(call, (BZ_W(16) + 0x10u), BZ_D(5));
    BZ_D(2) = BZ_D(2) & 0x3fffull;
    BZ_D(7) = 0xffffffff80000000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(3) = BZ_D(3) & BZ_D(6);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(3) = BZ_D(3) | BZ_D(7);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(3)); if (call.callGuest(8, 0x1ea5c8u, 0x1f977cu)) return;
L_1f977c:;
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u); goto L_1f9790;
L_1f9784:;
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1f9898u, 0x1f978cu)) return; // texmUpdateLastUsed__Fi
L_1f978c:;
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u);
L_1f9790:;
    BZ_D(2) = BZ_SD(20) < BZ_SD(18) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u); if (c) { if (call.checkpoint(32, 0x1f96f8u)) return; goto L_1f96f8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u))); goto L_1f97b0;
L_1f97a4:;
    BZ_D(23) = BZ_SD(18) < 3ll ? 1u : 0u;
    BZ_D(21) = BZ_SD(18) < 2ll ? 1u : 0u;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
L_1f97b0:;
    BZ_D(5) = bozo::sx32(BZ_W(30) + 0x1930u);
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(4) >> 14);
    BZ_D(3) = BZ_D(3) & 0x3full;
    BZ_D(4) = BZ_D(4) & 0x3fffull;
    BZ_D(3) = BZ_D(3) << 14;
    { const bool c = BZ_D(21) != BZ_D(0); BZ_D(4) = BZ_D(4) | BZ_D(3); if (c) { goto L_1f97f4; } }
    BZ_D(2) = bozo::sx32(BZ_W(22) + 0x2u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(3) = BZ_D(3) & 0x3fffull;
    BZ_D(3) = BZ_D(3) << 20;
    BZ_D(4) = BZ_D(4) | BZ_D(3);
L_1f97f4:;
    { const bool c = BZ_D(21) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(22) + 0x2u); if (c) { goto L_1f9818; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 14);
    BZ_D(2) = BZ_D(2) & 0x3full;
    BZ_D(2) = BZ_D(2) << 34;
    BZ_D(4) = BZ_D(4) | BZ_D(2);
L_1f9818:;
    { const bool c = BZ_D(23) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(22) + 0x3u); if (c) { goto L_1f9838; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(3) = BZ_D(3) & 0x3fffull;
    BZ_D(3) = BZ_D(3) << 40;
    BZ_D(4) = BZ_D(4) | BZ_D(3);
L_1f9838:;
    { const bool c = BZ_D(23) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(29))); if (c) { goto L_1f9864; } }
    BZ_D(3) = bozo::sx32(BZ_W(22) + 0x3u);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 14);
    BZ_D(2) = BZ_D(2) & 0x3full;
    BZ_D(2) = BZ_D(2) << 54;
    BZ_D(4) = BZ_D(4) | BZ_D(2);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
L_1f9864:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1f988cu)) { st<uint64_t>(call, BZ_W(2), BZ_D(4)); }
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xb0u); return; }
}
TMB_RESUMES(0x1f9688, 0x1f96f8u, 0x1f971cu, 0x1f977cu, 0x1f9784u, 0x1f978cu, 0x1f9790u, 0x1f97a4u, 0x1f97b0u, 0x1f97f4u, 0x1f9818u, 0x1f9838u, 0x1f9864u);

// texmUpdateLastUsed__Fi
TMB_ROUTINE(0x1f9898, "texmUpdateLastUsed__Fi", leaf, none)
{
    TMB_LIFTED;
    BZ_D(5) = 0x4d0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1930u); // texInfo
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x960u);
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x8u)));
    BZ_D(4) = 0x4d0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 20);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x57b0u); // texBinE
    BZ_D(2) = BZ_D(2) & 0x1full;
    BZ_D(3) = bozo::sx32(BZ_W(3) << 3);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(6));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::texLastUsedCnt)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    { st<uint32_t>(call, BZ_W(3), BZ_W(5)); return; }
}

// texmFindVramSpace__Fi
TMB_ROUTINE(0x1f98e8, "texmFindVramSpace__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f9950u: goto L_1f9950;
    case 0x1f9958u: goto L_1f9958;
    case 0x1f9970u: goto L_1f9970;
    case 0x1f99a4u: goto L_1f99a4;
    case 0x1f99acu: goto L_1f99ac;
    case 0x1f99f0u: goto L_1f99f0;
    default: break;
    }
    BZ_D(15) = BZ_D(4) + BZ_D(0);
    BZ_D(13) = 0x4d0000ull;
    BZ_D(14) = bozo::sx32(BZ_W(15) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(13) + 0x1930u); // texInfo
    BZ_D(2) = bozo::sx32(BZ_W(14) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::texBins)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(10) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(3) >> 20);
    BZ_D(5) = BZ_D(5) & 0x1full;
    BZ_D(2) = bozo::sx32(BZ_W(5) << 3);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_SD(8) <= 0; BZ_D(9) = BZ_D(0) + BZ_D(0); if (c) { goto L_1f99a4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x960u);
    BZ_D(11) = 0x4d0000ull;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(11) + 0x57b0u); // texBinE
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(12) = BZ_D(11) + BZ_D(0); if (c) { goto L_1f9950; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::texLastUsedCnt))); goto L_1f99ac;
L_1f9950:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::texLastUsedCnt)));
    BZ_D(3) = bozo::sx32(BZ_W(7) - BZ_W(2));
L_1f9958:;
    BZ_D(2) = BZ_D(3) < BZ_D(10) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); goto L_1f9970; } }
    BZ_D(10) = BZ_D(3) + BZ_D(0);
    BZ_D(9) = BZ_D(6) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u);
L_1f9970:;
    BZ_D(2) = BZ_SD(6) < BZ_SD(8) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x960u); if (c) { goto L_1f99ac; } }
    BZ_D(3) = bozo::sx32(BZ_W(6) << 3);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(12) + 0x57b0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(7) - BZ_W(2)); if (c) { if (call.checkpoint(32, 0x1f9958u)) return; goto L_1f9958; } }
    BZ_D(9) = BZ_D(6) + BZ_D(0); goto L_1f99ac;
L_1f99a4:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::texLastUsedCnt)));
    BZ_D(11) = 0x4d0000ull;
L_1f99ac:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x960u);
    BZ_D(3) = bozo::sx32(BZ_W(9) << 3);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(11) + 0x57b0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(6) + 0x4u));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = BZ_D(2) + BZ_D(0); if (c) { goto L_1f99f0; } }
    BZ_D(5) = bozo::sx32(BZ_W(13) + 0x1930u);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(4) = 0x7fff0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(2));
L_1f99f0:;
    BZ_D(2) = bozo::sx32(BZ_W(13) + 0x1930u);
    st<uint32_t>(call, BZ_W(6), BZ_W(7));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(14));
    st<uint16_t>(call, (BZ_W(6) + 0x4u), static_cast<uint16_t>(BZ_W(15)));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(9));
    { BZ_D(2) = ld<uint16_t>(call, (BZ_W(6) + 0x6u)); return; }
}
TMB_RESUMES(0x1f98e8, 0x1f9950u, 0x1f9958u, 0x1f9970u, 0x1f99a4u, 0x1f99acu, 0x1f99f0u);

// texmGetMipLevels__Fi
TMB_ROUTINE(0x1f9a10, "texmGetMipLevels__Fi", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x4d0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1930u); // texInfo
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 25);
    { BZ_D(2) = BZ_D(2) & 0x7ull; return; }
}

// texmAllocateBinSpace__FP8_texbins
TMB_ROUTINE(0x1f9a30, "texmAllocateBinSpace__FP8_texbins", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f9a90u: goto L_1f9a90;
    case 0x1f9ac0u: goto L_1f9ac0;
    case 0x1f9ae0u: goto L_1f9ae0;
    case 0x1f9af8u: goto L_1f9af8;
    case 0x1f9b24u: goto L_1f9b24;
    case 0x1f9b58u: goto L_1f9b58;
    case 0x1f9b6cu: goto L_1f9b6c;
    case 0x1f9b80u: goto L_1f9b80;
    case 0x1f9bb4u: goto L_1f9bb4;
    case 0x1f9bbcu: goto L_1f9bbc;
    case 0x1f9bccu: goto L_1f9bcc;
    case 0x1f9bd4u: goto L_1f9bd4;
    case 0x1f9bf8u: goto L_1f9bf8;
    case 0x1f9c04u: goto L_1f9c04;
    case 0x1f9c20u: goto L_1f9c20;
    case 0x1f9c3cu: goto L_1f9c3c;
    case 0x1f9c54u: goto L_1f9c54;
    case 0x1f9c70u: goto L_1f9c70;
    case 0x1f9c8cu: goto L_1f9c8c;
    case 0x1f9ca8u: goto L_1f9ca8;
    case 0x1f9cb8u: goto L_1f9cb8;
    case 0x1f9cd8u: goto L_1f9cd8;
    case 0x1f9cf0u: goto L_1f9cf0;
    case 0x1f9cf8u: goto L_1f9cf8;
    case 0x1f9d28u: goto L_1f9d28;
    case 0x1f9d44u: goto L_1f9d44;
    case 0x1f9d4cu: goto L_1f9d4c;
    case 0x1f9d64u: goto L_1f9d64;
    case 0x1f9d6cu: goto L_1f9d6c;
    case 0x1f9d88u: goto L_1f9d88;
    case 0x1f9da4u: goto L_1f9da4;
    case 0x1f9db0u: goto L_1f9db0;
    case 0x1f9dd8u: goto L_1f9dd8;
    case 0x1f9e10u: goto L_1f9e10;
    case 0x1f9e20u: goto L_1f9e20;
    case 0x1f9e24u: goto L_1f9e24;
    case 0x1f9e2cu: goto L_1f9e2c;
    case 0x1f9e44u: goto L_1f9e44;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffeb0u);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(22));
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x4u);
    BZ_D(22) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x120u), BZ_D(30));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x80u);
    st<uint64_t>(call, (BZ_W(29) + 0x110u), BZ_D(23));
    st<uint32_t>(call, (BZ_W(29) + 0x84u), BZ_W(4));
    BZ_D(23) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(17));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x88u), BZ_W(2));
    BZ_D(30) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x130u), BZ_D(31));
    BZ_D(3) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(21));
    BZ_D(2) = BZ_D(22) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(20));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0xeu);
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x140u), BZ_F(20));
L_1f9a90:;
    st<uint32_t>(call, BZ_W(4), BZ_W(0));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x8u);
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x8u);
    { const bool c = BZ_SD(17) >= 0; BZ_D(3) = bozo::sx32(BZ_W(3) + 0x8u); if (c) { if (call.checkpoint(32, 0x1f9a90u)) return; goto L_1f9a90; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st128(call, (BZ_W(29) + 0x90u), &BZ_Q(8)); if (call.callGuest(8, 0x1c2650u, 0x1f9ac0u)) return; // getTexAddr__Fi
L_1f9ac0:;
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(19) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    { const bool c = BZ_D(2) == BZ_D(0); ld128(call, (BZ_W(29) + 0x90u), &BZ_Q(8)); if (c) { goto L_1f9b6c; } }
    BZ_D(21) = bozo::sx32(BZ_W(19) + 0xcu);
    BZ_D(20) = bozo::sx32(BZ_W(19) + 0x8u);
    BZ_D(17) = bozo::sx32(BZ_W(18) << 3);
L_1f9ae0:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x84u)));
    BZ_D(16) = bozo::sx32(BZ_W(21) + BZ_W(17));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    st128(call, (BZ_W(29) + 0x90u), &BZ_Q(8)); if (call.callGuest(8, 0x1f9e80u, 0x1f9af8u)) return; // texmAlreadyGotBin__FP8_texbinsUiPUs
L_1f9af8:;
    { const bool c = BZ_D(2) == BZ_D(0); ld128(call, (BZ_W(29) + 0x90u), &BZ_Q(8)); if (c) { goto L_1f9b24; } }
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(17));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 3);
    BZ_D(4) = bozo::sx32(BZ_W(29) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    st<uint32_t>(call, BZ_W(4), BZ_W(2)); goto L_1f9b58;
L_1f9b24:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x88u)));
    BZ_D(2) = bozo::sx32(BZ_W(23) << 3);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(6) = bozo::sx32(BZ_W(2) + BZ_W(22));
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(23) = bozo::sx32(BZ_W(23) + 0x1u);
    st<uint32_t>(call, BZ_W(3), BZ_W(4));
    BZ_D(5) = bozo::sx32(BZ_W(20) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    st<uint32_t>(call, (BZ_W(6) + 0x4u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    st<uint32_t>(call, BZ_W(4), BZ_W(3));
L_1f9b58:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(2) = BZ_D(18) < BZ_D(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(18) << 3); if (c) { if (call.checkpoint(32, 0x1f9ae0u)) return; goto L_1f9ae0; } }
L_1f9b6c:;
    { const bool c = BZ_D(23) == BZ_D(0); BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_1f9bb4; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::loadingShellTex)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::startVramAddr)));
L_1f9b80:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x88u)));
    BZ_D(3) = bozo::sx32(BZ_W(17) << 3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(29) + BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = BZ_D(17) < BZ_D(23) ? 1u : 0u;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(2));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(8) = bozo::sx32(BZ_W(4) + BZ_W(8)); if (c) { if (call.checkpoint(32, 0x1f9b80u)) return; goto L_1f9b80; } }
     goto L_1f9bbc;
L_1f9bb4:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::loadingShellTex)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::startVramAddr)));
L_1f9bbc:;
    { const bool c = BZ_D(6) == BZ_D(0); BZ_D(2) = 0xb0000ull; if (c) { goto L_1f9bcc; } }
    BZ_D(2) = BZ_D(2) | 0x9800ull; goto L_1f9bd4;
L_1f9bcc:;
    BZ_D(2) = 0xf0000ull;
    BZ_D(2) = BZ_D(2) | 0xfff0ull;
L_1f9bd4:;
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(7));
    BZ_D(20) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = 0xffffffffffff0000ull;
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    { const bool c = BZ_D(23) == BZ_D(0); BZ_D(20) = bozo::sx32(BZ_W(20) + BZ_W(2)); if (c) { goto L_1f9c20; } }
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(22) + 0x4u);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
L_1f9bf8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, BZ_W(4), BZ_W(6)); goto L_1f9c04; } }
L_1f9c04:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x8u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x8u);
    BZ_D(2) = BZ_D(17) < BZ_D(23) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(20) = bozo::sx32(BZ_W(20) - BZ_W(3)); if (c) { if (call.checkpoint(32, 0x1f9bf8u)) return; goto L_1f9bf8; } }
L_1f9c20:;
    { const bool c = BZ_SD(20) < 0; BZ_D(2) = BZ_D(20) & 0x1ull; if (c) { goto L_1f9c3c; } }
    BZ_F(1) = BZ_W(20);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
     goto L_1f9c54;
L_1f9c3c:;
    BZ_D(3) = bozo::sx32(BZ_W(20) >> 1);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(1));
L_1f9c54:;
    { const bool c = BZ_SD(8) < 0; BZ_D(3) = bozo::sx32(BZ_W(8) >> 1); if (c) { goto L_1f9c70; } }
    BZ_F(0) = BZ_W(8);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(20) = bozo::fdiv(ctx, BZ_F(1), BZ_F(0)); goto L_1f9c8c;
L_1f9c70:;
    BZ_D(2) = BZ_D(8) & 0x1ull;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
    BZ_F(20) = bozo::fdiv(ctx, BZ_F(1), BZ_F(0));
L_1f9c8c:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(20) = BZ_F(0); goto L_1f9ca8; } }
L_1f9ca8:;
    { const bool c = BZ_D(23) == BZ_D(0); BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_1f9d88; } }
    BZ_D(16) = BZ_D(22) + BZ_D(0);
    BZ_D(18) = BZ_D(29) + BZ_D(0);
L_1f9cb8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    { const bool c = BZ_SD(2) < 0; BZ_D(3) = bozo::sx32(BZ_W(2) >> 1); if (c) { goto L_1f9cd8; } }
    BZ_F(12) = BZ_W(2);
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
     goto L_1f9cf0;
L_1f9cd8:;
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(12) = BZ_W(2);
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(12), BZ_F(12));
L_1f9cf0:;
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20)); if (call.callGuest(8, 0x219a38u, 0x1f9cf8u)) return; // fptoui
L_1f9cf8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(2) = BZ_D(4) < BZ_D(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u))); goto L_1f9d64; } }
    { const bool c = BZ_SD(4) < 0; BZ_D(19) = BZ_D(16) + BZ_D(0); if (c) { goto L_1f9d28; } }
    BZ_F(12) = BZ_W(4);
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
     goto L_1f9d44;
L_1f9d28:;
    BZ_D(3) = bozo::sx32(BZ_W(4) >> 1);
    BZ_D(2) = BZ_D(4) & 0x1ull;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(12) = BZ_W(2);
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(12), BZ_F(12));
L_1f9d44:;
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20)); if (call.callGuest(8, 0x219a38u, 0x1f9d4cu)) return; // fptoui
L_1f9d4c:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, BZ_W(19), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu); goto L_1f9d6c;
L_1f9d64:;
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(16), BZ_W(4));
L_1f9d6c:;
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(30) = bozo::sx32(BZ_W(4) + BZ_W(30));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x8u);
    BZ_D(2) = BZ_D(17) < BZ_D(23) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x8u); if (c) { if (call.checkpoint(32, 0x1f9cb8u)) return; goto L_1f9cb8; } }
L_1f9d88:;
    BZ_D(2) = 0x10000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x84u)));
    BZ_D(20) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(17) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1f9eb8u, 0x1f9da4u)) return; // texmFindNextLargestTexSize__FP8_texbinsUiPUs
L_1f9da4:;
    BZ_D(16) = bozo::sx32(BZ_W(20) - BZ_W(30));
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = BZ_D(5) < BZ_D(16) ? 1u : 0u;
L_1f9db0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x84u))); if (c) { goto L_1f9e24; } }
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(8) = ld<uint16_t>(call, (BZ_W(29) + 0x80u)); if (c) { goto L_1f9e24; } }
    BZ_D(2) = bozo::sx32(BZ_W(8) << 3);
    BZ_D(4) = BZ_D(8) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_D(7) = bozo::sx32(BZ_W(2) + BZ_W(22));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(6))); goto L_1f9e10;
L_1f9dd8:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(22));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x4u)));
    BZ_D(30) = bozo::sx32(BZ_W(30) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(20) - BZ_W(30));
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = BZ_D(5) < BZ_D(16) ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x84u))); goto L_1f9e24; } }
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(4) = BZ_D(8) + BZ_D(0); if (c) { goto L_1f9e20; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
L_1f9e10:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    BZ_D(2) = BZ_D(2) < BZ_D(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(4) << 3); if (c) { if (call.checkpoint(32, 0x1f9dd8u)) return; goto L_1f9dd8; } }
L_1f9e20:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x84u)));
L_1f9e24:;
    BZ_D(4) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1f9eb8u, 0x1f9e2cu)) return; // texmFindNextLargestTexSize__FP8_texbinsUiPUs
L_1f9e2c:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); if (c) { goto L_1f9e44; } }
    BZ_D(2) = BZ_SD(17) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(5) < BZ_D(16) ? 1u : 0u; if (c) { if (call.checkpoint(32, 0x1f9db0u)) return; goto L_1f9db0; } }
L_1f9e44:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x130u));
    BZ_D(2) = BZ_D(0) + BZ_D(0);
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x120u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x110u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x100u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x140u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x150u); return; }
}
TMB_RESUMES(0x1f9a30, 0x1f9a90u, 0x1f9ac0u, 0x1f9ae0u, 0x1f9af8u, 0x1f9b24u, 0x1f9b58u, 0x1f9b6cu, 0x1f9b80u, 0x1f9bb4u, 0x1f9bbcu, 0x1f9bccu, 0x1f9bd4u, 0x1f9bf8u, 0x1f9c04u, 0x1f9c20u, 0x1f9c3cu, 0x1f9c54u, 0x1f9c70u, 0x1f9c8cu, 0x1f9ca8u, 0x1f9cb8u, 0x1f9cd8u, 0x1f9cf0u, 0x1f9cf8u, 0x1f9d28u, 0x1f9d44u, 0x1f9d4cu, 0x1f9d64u, 0x1f9d6cu, 0x1f9d88u, 0x1f9da4u, 0x1f9db0u, 0x1f9dd8u, 0x1f9e10u, 0x1f9e20u, 0x1f9e24u, 0x1f9e2cu, 0x1f9e44u);

// texmAlreadyGotBin__FP8_texbinsUiPUs
TMB_ROUTINE(0x1f9e80, "texmAlreadyGotBin__FP8_texbinsUiPUs", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f9e88u: goto L_1f9e88;
    case 0x1f9ea0u: goto L_1f9ea0;
    default: break;
    }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u);
    BZ_D(3) = BZ_D(0) + BZ_D(0);
L_1f9e88:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(2) != BZ_D(5); if (c) { BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u); goto L_1f9ea0; } }
    st<uint16_t>(call, BZ_W(6), static_cast<uint16_t>(BZ_W(3)));
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); return; }
L_1f9ea0:;
    BZ_D(2) = BZ_SD(3) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(4) + 0x8u); if (c) { if (call.checkpoint(32, 0x1f9e88u)) return; goto L_1f9e88; } }
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
}
TMB_RESUMES(0x1f9e80, 0x1f9e88u, 0x1f9ea0u);

// texmFindNextLargestTexSize__FP8_texbinsUiPUs
TMB_ROUTINE(0x1f9eb8, "texmFindNextLargestTexSize__FP8_texbinsUiPUs", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f9ed0u: goto L_1f9ed0;
    case 0x1f9ef0u: goto L_1f9ef0;
    case 0x1f9ef4u: goto L_1f9ef4;
    default: break;
    }
    BZ_D(8) = 0x100000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u);
    if (BZ_D(5) != 0) BZ_D(8) = BZ_D(5);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
L_1f9ed0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = BZ_D(3) < BZ_D(8) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(7) < BZ_D(3) ? 1u : 0u; if (c) { goto L_1f9ef0; } }
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u); goto L_1f9ef4; } }
    st<uint16_t>(call, BZ_W(6), static_cast<uint16_t>(BZ_W(5)));
    BZ_D(7) = BZ_D(3) + BZ_D(0);
L_1f9ef0:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
L_1f9ef4:;
    BZ_D(2) = BZ_SD(5) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(4) + 0x8u); if (c) { if (call.checkpoint(32, 0x1f9ed0u)) return; goto L_1f9ed0; } }
    { BZ_D(2) = BZ_D(7) + BZ_D(0); return; }
}
TMB_RESUMES(0x1f9eb8, 0x1f9ed0u, 0x1f9ef0u, 0x1f9ef4u);

// texmMatchingBlkSizeInFirstFile__FUiP8_texfile
TMB_ROUTINE(0x1f9f08, "texmMatchingBlkSizeInFirstFile__FUiP8_texfile", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f9f20u: goto L_1f9f20;
    case 0x1f9f38u: goto L_1f9f38;
    case 0x1f9f44u: goto L_1f9f44;
    default: break;
    }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    { const bool c = BZ_D(7) == BZ_D(0); BZ_D(6) = BZ_D(0) + BZ_D(0); if (c) { goto L_1f9f44; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xcu);
    BZ_D(2) = bozo::sx32(BZ_W(6) << 3);
L_1f9f20:;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(4); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); goto L_1f9f38; } }
    { BZ_D(2) = BZ_D(6) + BZ_D(0); return; }
L_1f9f38:;
    BZ_D(2) = BZ_D(6) < BZ_D(7) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(6) << 3); if (c) { if (call.checkpoint(32, 0x1f9f20u)) return; goto L_1f9f20; } }
L_1f9f44:;
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); return; }
}
TMB_RESUMES(0x1f9f08, 0x1f9f20u, 0x1f9f38u, 0x1f9f44u);

// __tcf_0
TMB_ROUTINE(0x1f9f50, "__tcf_0", calls, none)
{
    TMB_LIFTED;
    BZ_D(4) = 0x750000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffff8790u); call.jumpGuest(0x1fb8e8u); return; /* ___t3map4ZUiZUsZt4less1ZUiZt9allocator1ZUs */
    call.jumpGuest(0x1f9f60u); return; // falls through
}

TMB_WAITS(0x1f9f50);
// texmRelocate__FPc
TMB_ROUTINE(0x1f9f60, "texmRelocate__FPc", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f9fa0u: goto L_1f9fa0;
    case 0x1f9fc4u: goto L_1f9fc4;
    case 0x1fa004u: goto L_1fa004;
    case 0x1fa00cu: goto L_1fa00c;
    case 0x1fa018u: goto L_1fa018;
    case 0x1fa04cu: goto L_1fa04c;
    case 0x1fa060u: goto L_1fa060;
    case 0x1fa088u: goto L_1fa088;
    case 0x1fa098u: goto L_1fa098;
    case 0x1fa0f0u: goto L_1fa0f0;
    case 0x1fa118u: goto L_1fa118;
    case 0x1fa130u: goto L_1fa130;
    case 0x1fa138u: goto L_1fa138;
    case 0x1fa160u: goto L_1fa160;
    case 0x1fa17cu: goto L_1fa17c;
    case 0x1fa1a0u: goto L_1fa1a0;
    case 0x1fa1c0u: goto L_1fa1c0;
    case 0x1fa1e4u: goto L_1fa1e4;
    case 0x1fa1ecu: goto L_1fa1ec;
    case 0x1fa204u: goto L_1fa204;
    case 0x1fa228u: goto L_1fa228;
    case 0x1fa240u: goto L_1fa240;
    case 0x1fa248u: goto L_1fa248;
    case 0x1fa25cu: goto L_1fa25c;
    case 0x1fa274u: goto L_1fa274;
    case 0x1fa278u: goto L_1fa278;
    case 0x1fa29cu: goto L_1fa29c;
    case 0x1fa2d4u: goto L_1fa2d4;
    case 0x1fa2e4u: goto L_1fa2e4;
    case 0x1fa32cu: goto L_1fa32c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffec0u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xeu);
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(20));
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x38u);
    st<uint64_t>(call, (BZ_W(29) + 0x120u), BZ_D(23));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x130u), BZ_D(31));
    BZ_D(23) = 0x750000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x110u), BZ_D(22));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x10u);
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(16));
L_1f9fa0:;
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffcu);
    { const bool c = BZ_SD(3) >= 0;  if (c) { if (call.checkpoint(32, 0x1f9fa0u)) return; goto L_1f9fa0; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c2650u, 0x1f9fc4u)) return; // getTexAddr__Fi
L_1f9fc4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x4u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::o__tmp_0_579)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    st<uint32_t>(call, (BZ_W(28) + 0xffffd134u), BZ_W(2));
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(20) + BZ_W(3)); if (c) { goto L_1fa060; } }
    BZ_D(2) = 0x4d0000ull;
    st<uint8_t>(call, (BZ_W(29) + 0xa0u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x18f0u); // o_t24__default_alloc_template2b0i0__S_free_list
    BZ_D(16) = bozo::sx32(BZ_W(23) + 0xffff8790u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0xa0u);
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(23) + 0xffff8790u), BZ_W(0)); if (c) { goto L_1fa00c; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x18u); if (call.callGuest(8, 0x1fab00u, 0x1fa004u)) return; // _S_refill__t24__default_alloc_template2b0i0Ui
L_1fa004:;
    BZ_D(6) = BZ_D(2) + BZ_D(0); goto L_1fa018;
L_1fa00c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(6) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(2));
L_1fa018:;
    BZ_D(2) = ld<uint8_t>(call, BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x40u);
    st<uint32_t>(call, BZ_W(16), BZ_W(6));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint8_t>(call, (BZ_W(16) + 0x8u), static_cast<uint8_t>(BZ_W(2)));
    st<uint32_t>(call, (BZ_W(6) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    st<uint32_t>(call, BZ_W(6), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(2)); if (call.callGuest(8, 0x1fb848u, 0x1fa04cu)) return; // ___t9allocator1Zt4pair2ZCUiZUs
L_1fa04c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = 0x200000ull;
    st<uint32_t>(call, BZ_GP(sym::o__tmp_0_579), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffff9f50u); if (call.callGuest(8, 0x21c268u, 0x1fa060u)) return; // atexit
L_1fa060:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd134u)));
    { const bool c = BZ_D(20) == BZ_D(2);  if (c) { goto L_1fa130; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(20)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(19) = BZ_D(0) + BZ_D(0); if (c) { goto L_1fa130; } }
    BZ_D(22) = bozo::sx32(BZ_W(20) + 0xcu);
    BZ_D(21) = bozo::sx32(BZ_W(20) + 0x8u);
    BZ_D(18) = bozo::sx32(BZ_W(19) << 3);
L_1fa088:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd134u)));
    BZ_D(16) = bozo::sx32(BZ_W(22) + BZ_W(18));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); if (call.callGuest(8, 0x1f9f08u, 0x1fa098u)) return; // texmMatchingBlkSizeInFirstFile__FUiP8_texfile
L_1fa098:;
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(19) << 2); if (c) { goto L_1fa0f0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd134u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(7) = bozo::sx32(BZ_W(21) + BZ_W(18));
    st<uint32_t>(call, BZ_W(5), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(6));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 3);
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u); goto L_1fa118;
L_1fa0f0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd134u)));
    BZ_D(3) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(6) << 3);
    st<uint32_t>(call, BZ_W(3), BZ_W(6));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x8u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(21) + BZ_W(18));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
L_1fa118:;
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(20)));
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u);
    BZ_D(2) = BZ_D(19) < BZ_D(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(19) << 3); if (c) { if (call.checkpoint(32, 0x1fa088u)) return; goto L_1fa088; } }
L_1fa130:;
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1c2770u, 0x1fa138u)) return; // getIdxOfAddr__FPc
L_1fa138:;
    BZ_D(19) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(19) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd138u))); if (c) { goto L_1fa228; } }
    BZ_D(16) = bozo::sx32(BZ_W(23) + 0xffff8790u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(23) + 0xffff8790u))); if (c) { goto L_1fa17c; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u))); if (call.callGuest(8, 0x1faba8u, 0x1fa160u)) return; // _M_erase__t8_Rb_tree5ZUiZt4pair2ZCUiZUsZt10_Select1st1Zt4pair2ZCUiZUsZt4less1ZUiZt9allocator1ZUsPt13_Rb_tree_node1Zt4pair2ZCUiZUs
L_1fa160:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(23) + 0xffff8790u)));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(23) + 0xffff8790u)));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(23) + 0xffff8790u)));
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(2));
L_1fa17c:;
    BZ_D(18) = 0x4d0000ull;
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x18e0u); // texmDupMap
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u))); goto L_1fa1c0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x18e0u))); // texmDupMap
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u))); if (call.callGuest(8, 0x1fac50u, 0x1fa1a0u)) return; // _M_erase__t8_Rb_tree5ZUsZt4pair2ZCUsZUsZt10_Select1st1Zt4pair2ZCUsZUsZt4less1ZUsZt9allocator1ZUsPt13_Rb_tree_node1Zt4pair2ZCUsZUs
L_1fa1a0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x18e0u)));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x18e0u)));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x18e0u)));
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
L_1fa1c0:;
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(17) + 0x8u));
    BZ_D(5) = bozo::sx32(BZ_W(23) + 0xffff8790u);
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_W(3));
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x50u);
    st<uint16_t>(call, (BZ_W(29) + 0x54u), static_cast<uint16_t>(BZ_W(2)));
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_W(3));
    st<uint16_t>(call, (BZ_W(29) + 0x64u), static_cast<uint16_t>(BZ_W(2))); if (call.callGuest(8, 0x1fb030u, 0x1fa1e4u)) return; // insert_unique__t8_Rb_tree5ZUiZt4pair2ZCUiZUsZt10_Select1st1Zt4pair2ZCUiZUsZt4less1ZUiZt9allocator1ZUsRCt4pair2ZCUiZUs
L_1fa1e4:;
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1c26e0u, 0x1fa1ecu)) return; // getMaxTexId__Fi
L_1fa1ec:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(17) + 0x8u));
    BZ_D(2) = BZ_D(2) < BZ_D(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(3) + BZ_D(0); if (c) { goto L_1fa204; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1c2728u, 0x1fa204u)) return; // setMaxTexId__FiUs
L_1fa204:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(17) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u))); if (call.checkpoint(32, 0x1fa1c0u)) return; goto L_1fa1c0; } }
    st<uint32_t>(call, (BZ_W(28) + 0xffffd138u), BZ_W(17)); goto L_1fa32c;
L_1fa228:;
    BZ_D(16) = bozo::sx32(BZ_W(19) + 0xffffffffu);
    BZ_D(18) = 0x4d0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(17) - BZ_W(3));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 4));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
L_1fa240:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1c26e0u, 0x1fa248u)) return; // getMaxTexId__Fi
L_1fa248:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(17) + 0x8u));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint16_t>(call, (BZ_W(17) + 0x8u), static_cast<uint16_t>(BZ_W(3))); if (call.callGuest(8, 0x1c26e0u, 0x1fa25cu)) return; // getMaxTexId__Fi
L_1fa25c:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(17) + 0x8u));
    BZ_D(2) = BZ_D(2) < BZ_D(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(3) & 0xffffull; if (c) { goto L_1fa278; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1c2728u, 0x1fa274u)) return; // setMaxTexId__FiUs
L_1fa274:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(17) + 0x8u));
L_1fa278:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x40u);
    st<uint16_t>(call, (BZ_W(29) + 0x54u), static_cast<uint16_t>(BZ_W(3)));
    BZ_D(5) = bozo::sx32(BZ_W(23) + 0xffff8790u);
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x50u);
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_W(2));
    st<uint16_t>(call, (BZ_W(29) + 0x74u), static_cast<uint16_t>(BZ_W(3))); if (call.callGuest(8, 0x1fb030u, 0x1fa29cu)) return; // insert_unique__t8_Rb_tree5ZUiZt4pair2ZCUiZUsZt10_Select1st1Zt4pair2ZCUiZUsZt4less1ZUiZt9allocator1ZUsRCt4pair2ZCUiZUs
L_1fa29c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x44u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = ld<uint64_t>(call, (BZ_W(17) + 0x8u)); goto L_1fa2e4; } }
    BZ_D(7) = ld<uint16_t>(call, (BZ_W(17) + 0x8u));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u)));
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0x18e0u);
    st<uint16_t>(call, (BZ_W(29) + 0x90u), static_cast<uint16_t>(BZ_W(7)));
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x80u);
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(3) + 0x14u));
    st<uint16_t>(call, (BZ_W(29) + 0x80u), static_cast<uint16_t>(BZ_W(7)));
    st<uint16_t>(call, (BZ_W(29) + 0x82u), static_cast<uint16_t>(BZ_W(2)));
    st<uint16_t>(call, (BZ_W(29) + 0x92u), static_cast<uint16_t>(BZ_W(2))); if (call.callGuest(8, 0x1fb510u, 0x1fa2d4u)) return; // insert_unique__t8_Rb_tree5ZUsZt4pair2ZCUsZUsZt10_Select1st1Zt4pair2ZCUsZUsZt4less1ZUsZt9allocator1ZUsRCt4pair2ZCUsZUs
L_1fa2d4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u)));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(2) + 0x14u));
    st<uint16_t>(call, (BZ_W(17) + 0x8u), static_cast<uint16_t>(BZ_W(3)));
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(17) + 0x8u));
L_1fa2e4:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(3) = BZ_D(3) >> 5;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = BZ_D(4) >> 59;
    BZ_D(4) = BZ_D(4) & BZ_D(3);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) >> 2);
    BZ_D(2) = ld<uint32_t>(call, BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(2) = BZ_D(2) << 59;
    BZ_D(4) = BZ_D(4) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(17) + 0x8u), BZ_D(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + BZ_W(5)); if (c) { if (call.checkpoint(32, 0x1fa240u)) return; goto L_1fa240; } }
    st<uint32_t>(call, (BZ_W(28) + 0xffffd138u), BZ_W(17));
L_1fa32c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x130u));
    BZ_D(2) = BZ_D(0) + BZ_D(0);
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x120u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x110u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x100u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x140u); return; }
}
TMB_RESUMES(0x1f9f60, 0x1f9fa0u, 0x1f9fc4u, 0x1fa004u, 0x1fa00cu, 0x1fa018u, 0x1fa04cu, 0x1fa060u, 0x1fa088u, 0x1fa098u, 0x1fa0f0u, 0x1fa118u, 0x1fa130u, 0x1fa138u, 0x1fa160u, 0x1fa17cu, 0x1fa1a0u, 0x1fa1c0u, 0x1fa1e4u, 0x1fa1ecu, 0x1fa204u, 0x1fa228u, 0x1fa240u, 0x1fa248u, 0x1fa25cu, 0x1fa274u, 0x1fa278u, 0x1fa29cu, 0x1fa2d4u, 0x1fa2e4u, 0x1fa32cu);

TMB_WAITS(0x1f9f60);
// texmResCheckForData__FPc
TMB_ROUTINE(0x1fa360, "texmResCheckForData__FPc", leaf, none)
{
    TMB_LIFTED;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(6) = BZ_D(0) | 0xff00ull;
    BZ_D(6) = BZ_D(6) << 32;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(5));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(4) + 0x8u));
    BZ_D(3) = BZ_D(3) & BZ_D(6);
    { if (BZ_D(3) == 0) BZ_D(2) = BZ_D(0); return; }
}

TMB_WAITS(0x1fa360);
// texmResRelocate__FPc10_vramAddrs
TMB_ROUTINE(0x1fa388, "texmResRelocate__FPc10_vramAddrs", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fa3c8u: goto L_1fa3c8;
    case 0x1fa3e0u: goto L_1fa3e0;
    case 0x1fa3f0u: goto L_1fa3f0;
    case 0x1fa3fcu: goto L_1fa3fc;
    case 0x1fa418u: goto L_1fa418;
    case 0x1fa458u: goto L_1fa458;
    case 0x1fa460u: goto L_1fa460;
    case 0x1fa47cu: goto L_1fa47c;
    case 0x1fa4c0u: goto L_1fa4c0;
    case 0x1fa4d0u: goto L_1fa4d0;
    case 0x1fa4e0u: goto L_1fa4e0;
    case 0x1fa4f8u: goto L_1fa4f8;
    case 0x1fa528u: goto L_1fa528;
    case 0x1fa530u: goto L_1fa530;
    case 0x1fa540u: goto L_1fa540;
    case 0x1fa548u: goto L_1fa548;
    case 0x1fa560u: goto L_1fa560;
    case 0x1fa58cu: goto L_1fa58c;
    case 0x1fa598u: goto L_1fa598;
    case 0x1fa5a0u: goto L_1fa5a0;
    case 0x1fa5d0u: goto L_1fa5d0;
    case 0x1fa610u: goto L_1fa610;
    case 0x1fa618u: goto L_1fa618;
    case 0x1fa62cu: goto L_1fa62c;
    case 0x1fa644u: goto L_1fa644;
    case 0x1fa688u: goto L_1fa688;
    case 0x1fa6a8u: goto L_1fa6a8;
    case 0x1fa6b0u: goto L_1fa6b0;
    case 0x1fa6b8u: goto L_1fa6b8;
    case 0x1fa6ccu: goto L_1fa6cc;
    case 0x1fa6e4u: goto L_1fa6e4;
    case 0x1fa6ecu: goto L_1fa6ec;
    case 0x1fa6fcu: goto L_1fa6fc;
    case 0x1fa714u: goto L_1fa714;
    case 0x1fa72cu: goto L_1fa72c;
    case 0x1fa75cu: goto L_1fa75c;
    case 0x1fa764u: goto L_1fa764;
    case 0x1fa774u: goto L_1fa774;
    case 0x1fa778u: goto L_1fa778;
    case 0x1fa798u: goto L_1fa798;
    case 0x1fa7b4u: goto L_1fa7b4;
    case 0x1fa7c0u: goto L_1fa7c0;
    case 0x1fa7c4u: goto L_1fa7c4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    BZ_D(3) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(16) = bozo::sx32(BZ_W(3) + BZ_W(2)); if (call.callGuest(8, 0x1c27c0u, 0x1fa3c8u)) return; // getIdxOfResAddr__FPc
L_1fa3c8:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(17) != BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd13cu))); if (c) { goto L_1fa5a0; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c2740u, 0x1fa3e0u)) return; // setMaxTexAddr__FiUs
L_1fa3e0:;
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c2758u, 0x1fa3f0u)) return; // setMaxResAddr__FiUs
L_1fa3f0:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c2728u, 0x1fa3fcu)) return; // setMaxTexId__FiUs
L_1fa3fc:;
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(19) + 0x3fu);
    BZ_D(3) = BZ_SD(21) < BZ_SD(19) ? 1u : 0u;
    if (BZ_D(3) != 0) BZ_D(2) = BZ_D(19);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x40u);
    BZ_D(19) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 6));
L_1fa418:;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(3) = BZ_D(0) | 0xfc00ull;
    BZ_D(3) = BZ_D(3) << 22;
    BZ_D(4) = BZ_D(0) | 0xd800ull;
    BZ_D(4) = BZ_D(4) << 21;
    BZ_D(3) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(3) == BZ_D(4);  if (c) { goto L_1fa458; } }
    BZ_D(2) = BZ_D(0) | 0x9000ull;
    BZ_D(2) = BZ_D(2) << 22;
    { const bool c = BZ_D(3) == BZ_D(2);  if (c) { goto L_1fa458; } }
    BZ_D(2) = BZ_D(0) | 0xb000ull;
    BZ_D(2) = BZ_D(2) << 22;
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0xau)); goto L_1fa4d0; } }
L_1fa458:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1c2710u, 0x1fa460u)) return; // getMaxResAddr__Fi
L_1fa460:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(16) + 0xau));
    BZ_D(3) = BZ_D(3) < BZ_D(2) ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0);  if (c) { goto L_1fa540; } }
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(16) + 0xau));
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1c2758u, 0x1fa47cu)) return; // setMaxResAddr__FiUs
L_1fa47c:;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = BZ_D(5) >> 40;
    BZ_D(2) = BZ_D(2) & 0xfull;
    BZ_D(5) = BZ_D(5) >> 44;
    BZ_D(2) = bozo::sx32(BZ_W(20) << (BZ_W(2) & 31u));
    BZ_D(5) = BZ_D(5) & 0xfull;
    BZ_D(3) = BZ_SD(3) < BZ_SD(2) ? 1u : 0u;
    if (BZ_D(3) == 0) BZ_D(2) = BZ_D(18);
    BZ_D(2) = bozo::sx32(BZ_W(2) << (BZ_W(5) & 31u));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x3fu);
    BZ_D(5) = BZ_SD(21) < BZ_SD(2) ? 1u : 0u;
    if (BZ_D(5) != 0) BZ_D(3) = BZ_D(2);
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 6));
    st<uint16_t>(call, (BZ_W(28) + 0xffffd142u), static_cast<uint16_t>(BZ_W(3))); if (call.callGuest(8, 0x1c2710u, 0x1fa4c0u)) return; // getMaxResAddr__Fi
L_1fa4c0:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(28) + 0xffffd142u));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd148u), BZ_W(3)); goto L_1fa540;
L_1fa4d0:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    st<uint16_t>(call, (BZ_W(16) + 0xau), static_cast<uint16_t>(BZ_W(2))); if (call.callGuest(8, 0x1c26f8u, 0x1fa4e0u)) return; // getMaxTexAddr__Fi
L_1fa4e0:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(16) + 0xau));
    BZ_D(2) = BZ_D(2) < BZ_D(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(3) + BZ_D(0); if (c) { goto L_1fa540; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1c2740u, 0x1fa4f8u)) return; // setMaxTexAddr__FiUs
L_1fa4f8:;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(3) = BZ_D(2) >> 40;
    BZ_D(2) = BZ_D(2) >> 44;
    BZ_D(3) = BZ_D(3) & 0xfull;
    BZ_D(2) = BZ_D(2) & 0xfull;
    BZ_D(3) = bozo::sx32(BZ_W(20) << (BZ_W(3) & 31u));
    BZ_D(3) = bozo::sx32(BZ_W(3) << (BZ_W(2) & 31u));
    BZ_D(4) = BZ_D(3) & 0xffffull;
    BZ_D(4) = BZ_D(4) < 0x40ull ? 1u : 0u;
    { const bool c = BZ_D(4) == BZ_D(0); st<uint16_t>(call, (BZ_W(28) + 0xffffd140u), static_cast<uint16_t>(BZ_W(3))); if (c) { goto L_1fa528; } }
    st<uint16_t>(call, (BZ_W(28) + 0xffffd140u), static_cast<uint16_t>(BZ_W(18)));
L_1fa528:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1c26f8u, 0x1fa530u)) return; // getMaxTexAddr__Fi
L_1fa530:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(28) + 0xffffd140u));
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 6);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd144u), BZ_W(3));
L_1fa540:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1c26e0u, 0x1fa548u)) return; // getMaxTexId__Fi
L_1fa548:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(2) = BZ_D(2) < BZ_D(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(3) + BZ_D(0); if (c) { goto L_1fa560; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1c2728u, 0x1fa560u)) return; // setMaxTexId__FiUs
L_1fa560:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = BZ_D(16) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(2)); if (c) { if (call.checkpoint(32, 0x1fa418u)) return; goto L_1fa418; } }
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(28) + 0xffffd144u));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(28) + 0xffffd13cu), BZ_W(16)); if (call.callGuest(8, 0x1c2740u, 0x1fa58cu)) return; // setMaxTexAddr__FiUs
L_1fa58c:;
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(28) + 0xffffd148u));
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1c2758u, 0x1fa598u)) return; // setMaxResAddr__FiUs
L_1fa598:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u)); goto L_1fa7c4;
L_1fa5a0:;
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(19) + 0x3fu);
    BZ_D(4) = BZ_SD(23) < BZ_SD(19) ? 1u : 0u;
    BZ_D(2) = bozo::sx32(BZ_W(16) - BZ_W(5));
    if (BZ_D(4) != 0) BZ_D(3) = BZ_D(19);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 4));
    BZ_D(20) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 6));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(5), BZ_W(2));
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x40u);
L_1fa5d0:;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(3) = BZ_D(0) | 0xfc00ull;
    BZ_D(3) = BZ_D(3) << 22;
    BZ_D(4) = BZ_D(0) | 0xd800ull;
    BZ_D(4) = BZ_D(4) << 21;
    BZ_D(3) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(3) == BZ_D(4);  if (c) { goto L_1fa610; } }
    BZ_D(2) = BZ_D(0) | 0x9000ull;
    BZ_D(2) = BZ_D(2) << 22;
    { const bool c = BZ_D(3) == BZ_D(2);  if (c) { goto L_1fa610; } }
    BZ_D(2) = BZ_D(0) | 0xb000ull;
    BZ_D(2) = BZ_D(2) << 22;
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0xau)); goto L_1fa6ec; } }
L_1fa610:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1c2710u, 0x1fa618u)) return; // getMaxResAddr__Fi
L_1fa618:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(16) + 0xau));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint16_t>(call, (BZ_W(16) + 0xau), static_cast<uint16_t>(BZ_W(3))); if (call.callGuest(8, 0x1c2710u, 0x1fa62cu)) return; // getMaxResAddr__Fi
L_1fa62c:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(16) + 0xau));
    BZ_D(2) = BZ_D(2) < BZ_D(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(3) + BZ_D(0); if (c) { goto L_1fa6b0; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1c2758u, 0x1fa644u)) return; // setMaxResAddr__FiUs
L_1fa644:;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = BZ_D(5) >> 40;
    BZ_D(2) = BZ_D(2) & 0xfull;
    BZ_D(5) = BZ_D(5) >> 44;
    BZ_D(2) = bozo::sx32(BZ_W(22) << (BZ_W(2) & 31u));
    BZ_D(5) = BZ_D(5) & 0xfull;
    BZ_D(3) = BZ_SD(3) < BZ_SD(2) ? 1u : 0u;
    if (BZ_D(3) == 0) BZ_D(2) = BZ_D(21);
    BZ_D(2) = bozo::sx32(BZ_W(2) << (BZ_W(5) & 31u));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x3fu);
    BZ_D(5) = BZ_SD(23) < BZ_SD(2) ? 1u : 0u;
    if (BZ_D(5) != 0) BZ_D(3) = BZ_D(2);
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 6));
    st<uint16_t>(call, (BZ_W(28) + 0xffffd142u), static_cast<uint16_t>(BZ_W(3))); if (call.callGuest(8, 0x1c2710u, 0x1fa688u)) return; // getMaxResAddr__Fi
L_1fa688:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(28) + 0xffffd142u));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(2) = BZ_D(19) < BZ_D(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(28) + 0xffffd148u), BZ_W(3)); if (c) { goto L_1fa6b0; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x3560u); if (call.callGuest(8, 0x21d1c8u, 0x1fa6a8u)) return;
L_1fa6a8:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x217808u, 0x1fa6b0u)) return; // exit
L_1fa6b0:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1c26e0u, 0x1fa6b8u)) return; // getMaxTexId__Fi
L_1fa6b8:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint16_t>(call, (BZ_W(16) + 0x8u), static_cast<uint16_t>(BZ_W(3))); if (call.callGuest(8, 0x1c26e0u, 0x1fa6ccu)) return; // getMaxTexId__Fi
L_1fa6cc:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(2) = BZ_D(2) < BZ_D(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(3) + BZ_D(0); if (c) { goto L_1fa774; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1c2728u, 0x1fa6e4u)) return; // setMaxTexId__FiUs
L_1fa6e4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); goto L_1fa778;
L_1fa6ec:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(20));
    st<uint16_t>(call, (BZ_W(16) + 0xau), static_cast<uint16_t>(BZ_W(2))); if (call.callGuest(8, 0x1c26f8u, 0x1fa6fcu)) return; // getMaxTexAddr__Fi
L_1fa6fc:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(16) + 0xau));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(20));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint16_t>(call, (BZ_W(16) + 0xau), static_cast<uint16_t>(BZ_W(3))); if (call.callGuest(8, 0x1c26f8u, 0x1fa714u)) return; // getMaxTexAddr__Fi
L_1fa714:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(16) + 0xau));
    BZ_D(2) = BZ_D(2) < BZ_D(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(3) + BZ_D(0); if (c) { goto L_1fa774; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1c2740u, 0x1fa72cu)) return; // setMaxTexAddr__FiUs
L_1fa72c:;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(3) = BZ_D(2) >> 40;
    BZ_D(2) = BZ_D(2) >> 44;
    BZ_D(3) = BZ_D(3) & 0xfull;
    BZ_D(2) = BZ_D(2) & 0xfull;
    BZ_D(3) = bozo::sx32(BZ_W(22) << (BZ_W(3) & 31u));
    BZ_D(3) = bozo::sx32(BZ_W(3) << (BZ_W(2) & 31u));
    BZ_D(4) = BZ_D(3) & 0xffffull;
    BZ_D(4) = BZ_D(4) < 0x40ull ? 1u : 0u;
    { const bool c = BZ_D(4) == BZ_D(0); st<uint16_t>(call, (BZ_W(28) + 0xffffd140u), static_cast<uint16_t>(BZ_W(3))); if (c) { goto L_1fa75c; } }
    st<uint16_t>(call, (BZ_W(28) + 0xffffd140u), static_cast<uint16_t>(BZ_W(21)));
L_1fa75c:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1c26f8u, 0x1fa764u)) return; // getMaxTexAddr__Fi
L_1fa764:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(28) + 0xffffd140u));
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 6);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd144u), BZ_W(3));
L_1fa774:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
L_1fa778:;
    BZ_D(3) = BZ_D(16) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(2)); if (c) { if (call.checkpoint(32, 0x1fa5d0u)) return; goto L_1fa5d0; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1c26e0u, 0x1fa798u)) return; // getMaxTexId__Fi
L_1fa798:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(28) + 0xffffd148u));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint16_t>(call, (BZ_W(16) + 0x8u), static_cast<uint16_t>(BZ_W(3)));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd13cu), BZ_W(16)); if (call.callGuest(8, 0x1c2758u, 0x1fa7b4u)) return; // setMaxResAddr__FiUs
L_1fa7b4:;
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(28) + 0xffffd144u));
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1c2740u, 0x1fa7c0u)) return; // setMaxTexAddr__FiUs
L_1fa7c0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
L_1fa7c4:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x1fa388, 0x1fa3c8u, 0x1fa3e0u, 0x1fa3f0u, 0x1fa3fcu, 0x1fa418u, 0x1fa458u, 0x1fa460u, 0x1fa47cu, 0x1fa4c0u, 0x1fa4d0u, 0x1fa4e0u, 0x1fa4f8u, 0x1fa528u, 0x1fa530u, 0x1fa540u, 0x1fa548u, 0x1fa560u, 0x1fa58cu, 0x1fa598u, 0x1fa5a0u, 0x1fa5d0u, 0x1fa610u, 0x1fa618u, 0x1fa62cu, 0x1fa644u, 0x1fa688u, 0x1fa6a8u, 0x1fa6b0u, 0x1fa6b8u, 0x1fa6ccu, 0x1fa6e4u, 0x1fa6ecu, 0x1fa6fcu, 0x1fa714u, 0x1fa72cu, 0x1fa75cu, 0x1fa764u, 0x1fa774u, 0x1fa778u, 0x1fa798u, 0x1fa7b4u, 0x1fa7c0u, 0x1fa7c4u);

TMB_WAITS(0x1fa388);
// texmCacheForAsm__FP6QwData
TMB_ROUTINE(0x1fa7f0, "texmCacheForAsm__FP6QwData", leaf, none)
{
    TMB_LIFTED;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::texLastUsedCnt)));
    BZ_D(3) = 0x4d0000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::texBins)));
    BZ_D(2) = 0x4d0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x57b0u); // texBinE
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1930u); // texInfo
    st<uint32_t>(call, (BZ_W(4) + 0x44u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(4) + 0x40u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x48u), BZ_W(3));
    { st<uint32_t>(call, (BZ_W(4) + 0x7cu), BZ_W(6)); return; }
}

}
