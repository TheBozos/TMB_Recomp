// TMB decompilation: hier, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// hierCsUpdateAsm
TMB_ROUTINE(0x201e98, "hierCsUpdateAsm", leaf, none)
{
    TMB_LIFTED;
    ld128(call, (BZ_W(4) + 0x10u), &BZ_Q(2));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x201e9cu)) { std::memcpy(&BZ_VF(19), &BZ_Q(2), 16); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x201ea0u)) { ld128(call, (BZ_W(4) + 0x20u), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x201ea4u)) { ld128(call, (BZ_W(4) + 0x30u), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x201ea8u)) { ld128(call, (BZ_W(4) + 0x40u), &BZ_VF(13)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x201eacu)) { ctx->pc = 0x201eacu; bozo_vu0_callms(rdram, ctx, rt, 0x450u); }
    { return; }
}

TMB_WAITS(0x201e98);
// hierInitCntsAsm
TMB_ROUTINE(0x201eb8, "hierInitCntsAsm", leaf, none)
{
    TMB_LIFTED;
    BZ_D(8) = 0x70000000ull;
    BZ_D(9) = 0x9990000ull;
    st<uint32_t>(call, (BZ_W(8) + 0x54u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(8) + 0x4cu), BZ_W(9));
    { st<uint32_t>(call, (BZ_W(8) + 0x50u), BZ_W(9)); return; }
}

TMB_WAITS(0x201eb8);
// hierFovTest2Asm
TMB_ROUTINE(0x201ed0, "hierFovTest2Asm", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = BZ_D(0) | 0xcull;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(3));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x201ed8u)) { ctx->vi[10] = BZ_W(2) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x201edcu)) { ld128(call, BZ_W(4), &BZ_VF(5)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x201ee0u)) { ctx->pc = 0x201ee0u; bozo_vu0_callms(rdram, ctx, rt, 0x278u); }
    { return; }
}

TMB_WAITS(0x201ed0);
// hierGetMatStackAsm
TMB_ROUTINE(0x201eec, "hierGetMatStackAsm", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = BZ_D(0) | 0xcull;
    BZ_D(2) = 0x70000000ull;
    BZ_D(8) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3bu);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x201efcu)) { ctx->vi[10] = BZ_W(8) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x201f00u)) { ctx->vi[11] = BZ_W(3) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x201f04u)) { ctx->vi[10] = (ctx->vi[10] + ctx->vi[11]) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x201f08u)) { bozo::vu0::lq(rt, BZ_VF(10), ctx->vi[10], 15); ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x201f0cu)) { bozo::vu0::lq(rt, BZ_VF(11), ctx->vi[10], 15); ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x201f10u)) { bozo::vu0::lq(rt, BZ_VF(12), ctx->vi[10], 15); ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x201f14u)) { st128(call, (BZ_W(2) + 0x2c0u), &BZ_VF(10)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x201f18u)) { st128(call, (BZ_W(2) + 0x2d0u), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x201f1cu)) { st128(call, (BZ_W(2) + 0x2e0u), &BZ_VF(12)); }
    { BZ_D(2) = bozo::sx32(BZ_W(2) + 0x2c0u); return; }
}

TMB_WAITS(0x201eec);
// hierGetFovMatAsm
TMB_ROUTINE(0x201f28, "hierGetFovMatAsm", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = BZ_D(0) | 0xcull;
    BZ_D(2) = 0x70000000ull;
    BZ_D(8) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x32u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x201f38u)) { ctx->vi[10] = BZ_W(8) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x201f3cu)) { ctx->vi[11] = BZ_W(3) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x201f40u)) { ctx->vi[10] = (ctx->vi[10] + ctx->vi[11]) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x201f44u)) { bozo::vu0::lq(rt, BZ_VF(10), ctx->vi[10], 15); ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x201f48u)) { bozo::vu0::lq(rt, BZ_VF(11), ctx->vi[10], 15); ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x201f4cu)) { bozo::vu0::lq(rt, BZ_VF(12), ctx->vi[10], 15); ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x201f50u)) { st128(call, (BZ_W(2) + 0x320u), &BZ_VF(10)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x201f54u)) { st128(call, (BZ_W(2) + 0x330u), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x201f58u)) { st128(call, (BZ_W(2) + 0x340u), &BZ_VF(12)); }
    { BZ_D(2) = bozo::sx32(BZ_W(2) + 0x320u); return; }
}

TMB_WAITS(0x201f28);
// hierGetFov1MatAsm
TMB_ROUTINE(0x201f64, "hierGetFov1MatAsm", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = BZ_D(0) | 0xcull;
    BZ_D(2) = 0x70000000ull;
    BZ_D(8) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x35u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x201f74u)) { ctx->vi[10] = BZ_W(8) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x201f78u)) { ctx->vi[11] = BZ_W(3) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x201f7cu)) { ctx->vi[10] = (ctx->vi[10] + ctx->vi[11]) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x201f80u)) { bozo::vu0::lq(rt, BZ_VF(10), ctx->vi[10], 15); ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x201f84u)) { bozo::vu0::lq(rt, BZ_VF(11), ctx->vi[10], 15); ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x201f88u)) { bozo::vu0::lq(rt, BZ_VF(12), ctx->vi[10], 15); ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x201f8cu)) { st128(call, (BZ_W(2) + 0x350u), &BZ_VF(10)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x201f90u)) { st128(call, (BZ_W(2) + 0x360u), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x201f94u)) { st128(call, (BZ_W(2) + 0x370u), &BZ_VF(12)); }
    { BZ_D(2) = bozo::sx32(BZ_W(2) + 0x350u); return; }
}

TMB_WAITS(0x201f64);
// hierGetLightDirMatAsm
TMB_ROUTINE(0x201fa0, "hierGetLightDirMatAsm", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = BZ_D(0) | 0xcull;
    BZ_D(2) = 0x70000000ull;
    BZ_D(8) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x38u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x201fb0u)) { ctx->vi[10] = BZ_W(8) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x201fb4u)) { ctx->vi[11] = BZ_W(3) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x201fb8u)) { ctx->vi[10] = (ctx->vi[10] + ctx->vi[11]) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x201fbcu)) { bozo::vu0::lq(rt, BZ_VF(10), ctx->vi[10], 15); ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x201fc0u)) { bozo::vu0::lq(rt, BZ_VF(11), ctx->vi[10], 15); ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x201fc4u)) { bozo::vu0::lq(rt, BZ_VF(12), ctx->vi[10], 15); ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x201fc8u)) { st128(call, (BZ_W(2) + 0x380u), &BZ_VF(10)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x201fccu)) { st128(call, (BZ_W(2) + 0x390u), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x201fd0u)) { st128(call, (BZ_W(2) + 0x3a0u), &BZ_VF(12)); }
    { BZ_D(2) = bozo::sx32(BZ_W(2) + 0x380u); return; }
}

TMB_WAITS(0x201fa0);
// hierPutMatStackAsm
TMB_ROUTINE(0x201fdc, "hierPutMatStackAsm", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = BZ_D(0) | 0xcull;
    BZ_D(2) = 0x70000000ull;
    BZ_D(8) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(3));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3bu);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x201fecu)) { ld128(call, BZ_W(4), &BZ_VF(10)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x201ff0u)) { ld128(call, (BZ_W(4) + 0x10u), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x201ff4u)) { ld128(call, (BZ_W(4) + 0x20u), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x201ff8u)) { ctx->vi[10] = BZ_W(8) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x201ffcu)) { ctx->vi[11] = BZ_W(3) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x202000u)) { ctx->vi[10] = (ctx->vi[10] + ctx->vi[11]) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x202004u)) { bozo::vu0::sq(rt, BZ_VF(10), ctx->vi[10], 15); ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x202008u)) { bozo::vu0::sq(rt, BZ_VF(11), ctx->vi[10], 15); ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x20200cu)) { bozo::vu0::sq(rt, BZ_VF(12), ctx->vi[10], 15); ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu; }
    { return; }
}

TMB_WAITS(0x201fdc);
// hierPutFovMatAsm
TMB_ROUTINE(0x202018, "hierPutFovMatAsm", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x202020u: goto L_202020;
    case 0x20204cu: goto L_20204c;
    default: break;
    }
    BZ_D(3) = BZ_D(0) | 0xcull;
    BZ_D(2) = 0x70000000ull;
L_202020:;
    BZ_D(8) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(3));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x32u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x202028u)) { ld128(call, BZ_W(4), &BZ_VF(10)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x20202cu)) { ld128(call, (BZ_W(4) + 0x10u), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x202030u)) { ld128(call, (BZ_W(4) + 0x20u), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x202034u)) { ctx->vi[10] = BZ_W(8) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x202038u)) { ctx->vi[11] = BZ_W(3) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x20203cu)) { ctx->vi[10] = (ctx->vi[10] + ctx->vi[11]) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x202040u)) { bozo::vu0::sq(rt, BZ_VF(10), ctx->vi[10], 15); ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x202044u)) { bozo::vu0::sq(rt, BZ_VF(11), ctx->vi[10], 15); ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x202048u)) { bozo::vu0::sq(rt, BZ_VF(12), ctx->vi[10], 15); ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu; }
L_20204c:;
    { return; }
}
TMB_RESUMES(0x202018, 0x202020u, 0x20204cu);

TMB_WAITS(0x202018);
// hierPutFov1MatAsm
TMB_ROUTINE(0x202054, "hierPutFov1MatAsm", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x202058u: goto L_202058;
    default: break;
    }
    BZ_D(3) = BZ_D(0) | 0xcull;
L_202058:;
    BZ_D(2) = 0x70000000ull;
    BZ_D(8) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(3));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x35u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x202064u)) { ld128(call, BZ_W(4), &BZ_VF(10)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x202068u)) { ld128(call, (BZ_W(4) + 0x10u), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x20206cu)) { ld128(call, (BZ_W(4) + 0x20u), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x202070u)) { ctx->vi[10] = BZ_W(8) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x202074u)) { ctx->vi[11] = BZ_W(3) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x202078u)) { ctx->vi[10] = (ctx->vi[10] + ctx->vi[11]) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x20207cu)) { bozo::vu0::sq(rt, BZ_VF(10), ctx->vi[10], 15); ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x202080u)) { bozo::vu0::sq(rt, BZ_VF(11), ctx->vi[10], 15); ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x202084u)) { bozo::vu0::sq(rt, BZ_VF(12), ctx->vi[10], 15); ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu; }
    { return; }
}
TMB_RESUMES(0x202054, 0x202058u);

TMB_WAITS(0x202054);
// hierPutLightDirMatAsm
TMB_ROUTINE(0x202090, "hierPutLightDirMatAsm", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = BZ_D(0) | 0xcull;
    BZ_D(2) = 0x70000000ull;
    BZ_D(8) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(3));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x38u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x2020a0u)) { ld128(call, BZ_W(4), &BZ_VF(10)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x2020a4u)) { ld128(call, (BZ_W(4) + 0x10u), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x2020a8u)) { ld128(call, (BZ_W(4) + 0x20u), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x2020acu)) { ctx->vi[10] = BZ_W(8) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x2020b0u)) { ctx->vi[11] = BZ_W(3) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x2020b4u)) { ctx->vi[10] = (ctx->vi[10] + ctx->vi[11]) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x2020b8u)) { bozo::vu0::sq(rt, BZ_VF(10), ctx->vi[10], 15); ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x2020bcu)) { bozo::vu0::sq(rt, BZ_VF(11), ctx->vi[10], 15); ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x2020c0u)) { bozo::vu0::sq(rt, BZ_VF(12), ctx->vi[10], 15); ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu; }
    { return; }
}

TMB_WAITS(0x202090);
// hierMulEoForObjAsm
TMB_ROUTINE(0x2020cc, "hierMulEoForObjAsm", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = BZ_D(0) | 0xcull;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x2020d4u)) { ctx->vi[10] = BZ_W(2) & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x2020d8u)) { ctx->pc = 0x2020d8u; bozo_vu0_callms(rdram, ctx, rt, 0x410u); }
    { return; }
}

TMB_WAITS(0x2020cc);
// hierCacheForAsm
TMB_ROUTINE(0x2020e4, "hierCacheForAsm", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x11000000ull;
    BZ_D(2) = BZ_D(2) | 0x4000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x2020ecu)) { st<uint32_t>(call, BZ_W(2), BZ_F(12)); }
    ld128(call, (BZ_W(4) + 0x20u), &BZ_Q(9));
    ld128(call, (BZ_W(4) + 0x70u), &BZ_Q(10));
    ld128(call, (BZ_W(4) + 0x80u), &BZ_Q(11));
    ld128(call, (BZ_W(4) + 0x90u), &BZ_Q(12));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x202100u)) { st128(call, (BZ_W(2) + 0xa0u), &BZ_Q(9)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x202104u)) { st128(call, (BZ_W(2) + 0xb0u), &BZ_Q(10)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x202108u)) { st128(call, (BZ_W(2) + 0xc0u), &BZ_Q(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x20210cu)) { st128(call, (BZ_W(2) + 0xd0u), &BZ_Q(12)); }
    ld128(call, (BZ_W(4) + 0xb0u), &BZ_Q(9));
    ld128(call, (BZ_W(4) + 0xc0u), &BZ_Q(10));
    ld128(call, (BZ_W(4) + 0xd0u), &BZ_Q(11));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x20211cu)) { st128(call, (BZ_W(2) + 0xf0u), &BZ_Q(9)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x202120u)) { st128(call, (BZ_W(2) + 0x100u), &BZ_Q(10)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x202124u)) { st128(call, (BZ_W(2) + 0x110u), &BZ_Q(11)); }
    ld128(call, BZ_W(5), &BZ_Q(9));
    ld128(call, (BZ_W(5) + 0x10u), &BZ_Q(10));
    ld128(call, (BZ_W(5) + 0x20u), &BZ_Q(11));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x202134u)) { st128(call, (BZ_W(2) + 0x130u), &BZ_Q(9)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x202138u)) { st128(call, (BZ_W(2) + 0x140u), &BZ_Q(10)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x20213cu)) { st128(call, (BZ_W(2) + 0x150u), &BZ_Q(11)); }
    BZ_Q(10) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(3) = 0x70000000ull;
    st<uint64_t>(call, (BZ_W(3) + 0x68u), BZ_D(0));
    st<uint32_t>(call, (BZ_W(3) + 0x64u), BZ_F(13));
    st128(call, (BZ_W(3) + 0x2b0u), &BZ_Q(10));
    { st<uint32_t>(call, (BZ_W(3) + 0x70u), BZ_W(0)); return; }
}

TMB_PORT_ORIGINAL(0x2020e4);
TMB_WAITS(0x2020e4);
}
