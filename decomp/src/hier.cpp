// TMB decompilation: hier. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "records/HierScratchpad.h"
#include "bozo/recomp.h"
#include "tmb/decomp/lifted.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::RegVar;
using tmb::decomp::as;
using tmb::decomp::records::HierScratchpad;

// hier: the VU0 side of the hierarchy renderer. The matrix stack, the field-of-view and light matrices live in VU0
// data memory (4 KB, addressed in quadwords through VI registers); these routines copy them between VU0 memory, the
// scratchpad (0x70000000) and the caller's buffers, and start the VU0 microprograms (vcallms) that work on them. Each
// VU0 instruction is reached through the port's native-instruction hook first (bozo_native_instruction: the runtime
// may perform it natively); the code after it is the macro-mode fallback, as the lifted routine has it.

// void hierCsUpdateAsm(QwData *cs): loads the camera-space update's inputs into VU0 and runs microprogram 0x450: the
// quad at cs + 0x10 goes to vf19 (through v0, as a 128-bit GPR load then qmtc2), the three quads at cs + 0x20, 0x30,
// 0x40 (a 3-row matrix) to vf11-vf13.
TMB_ROUTINE(0x201e98, "hierCsUpdateAsm", leaf, none)
{
    enum
    {
        v0 = 2, a0 = 4
    };
    const RegVar csData{call, a0}; // a0
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    tmb::decomp::lifted::ld128(call, (csData + 0x10), &call.ctx->r[v0]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x201e9c))
        call.leaveVf(19, &call.ctx->r[v0]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x201ea0))
        tmb::decomp::lifted::ld128(call, (csData + 0x20), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x201ea4))
        tmb::decomp::lifted::ld128(call, (csData + 0x30), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x201ea8))
        tmb::decomp::lifted::ld128(call, (csData + 0x40), &vf[13]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x201eac))
    {
        ctx->pc = 0x201eac;
        bozo_vu0_callms(call.ram, call.ctx, call.rt, 0x450);
    }
    return;
}
TMB_WAITS(0x201e98);

// void hierFovTest2Asm(QwData *bounds, int entry): field-of-view test of a bounding volume: vi10 = entry * 12 (the
// quadword of the entry's matrices in VU0 memory, 12 quadwords an entry; the product left in v0 and LO/HI by mult),
// the quad at `bounds` to vf5, then microprogram 0x278. Its answer is read back later (vu0FovTestResAsm).
TMB_ROUTINE(0x201ed0, "hierFovTest2Asm", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5
    };
    const RegVar entryQuad{call, v0}; // v0, role 1
    const RegVar bounds{call, a0}; // a0, role 0
    const RegVar slotIndex{call, a1}; // a1, role 0
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    call.leave(v1, 0xc); // 12 quadwords a matrix-stack entry
    entryQuad.setFull(bozo::mult(ctx->hi, ctx->lo, slotIndex, 0xcu));
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x201ed8))
        ctx->vi[10] = entryQuad & 0xFFFFu;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x201edc))
        tmb::decomp::lifted::ld128(call, bounds, &vf[5]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x201ee0))
    {
        ctx->pc = 0x201ee0;
        bozo_vu0_callms(call.ram, call.ctx, call.rt, 0x278);
    }
    return;
}
TMB_WAITS(0x201ed0);

// QwData *hierGetMatStackAsm(int entry) -> QwData *: copies matrix-stack entry `entry` (3 quadwords at VU0 memory
// quadword entry * 12 + 59) to the scratchpad at 0x700002c0 and returns that address. vi10 walks the quadwords (vi11
// = 59), vf10-vf12 carry them; t0 = entry * 12 (mult: LO/HI too), v1 = 59 as the original leaves them.
TMB_ROUTINE(0x201eec, "hierGetMatStackAsm", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, t0 = 8
    };
    const RegVar scratchBase{call, v0}; // v0, role 1,2,3,4
    const RegVar slotIndex{call, a0}; // a0, role 0
    const RegVar entryQuad{call, t0}; // t0, role 1
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    call.leave(v1, 0xc); // 12 quadwords a matrix-stack entry
    scratchBase = 0x70000000;
    entryQuad.setFull(bozo::mult(ctx->hi, ctx->lo, slotIndex, 0xcu));
    call.leave(v1, 0x3b); // the matrix stack's first quadword in VU0 memory
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x201efc))
        ctx->vi[10] = entryQuad & 0xFFFFu;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x201f00))
        ctx->vi[11] = 0x3bu & 0xFFFFu;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x201f04))
        ctx->vi[10] = (ctx->vi[10] + ctx->vi[11]) & 0xFFFFu;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x201f08))
    {
        bozo::vu0::lq(call.rt, vf[10], ctx->vi[10], 15);
        ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu;
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x201f0c))
    {
        bozo::vu0::lq(call.rt, vf[11], ctx->vi[10], 15);
        ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu;
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x201f10))
    {
        bozo::vu0::lq(call.rt, vf[12], ctx->vi[10], 15);
        ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu;
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x201f14))
        tmb::decomp::lifted::st128(call, (scratchBase + 0x2c0), &vf[10]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x201f18))
        tmb::decomp::lifted::st128(call, (scratchBase + 0x2d0), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x201f1c))
        tmb::decomp::lifted::st128(call, (scratchBase + 0x2e0), &vf[12]);
    call.leave(v0, scratchBase + 0x2c0);
    return;
}
TMB_WAITS(0x201eec);

// QwData *hierGetFovMatAsm(int entry) -> QwData *: as hierGetMatStackAsm for the field-of-view matrices (VU0 memory
// quadword entry * 12 + 50): 3 quadwords to the scratchpad at 0x70000320, that address returned.
TMB_ROUTINE(0x201f28, "hierGetFovMatAsm", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, t0 = 8
    };
    const RegVar scratchBase{call, v0}; // v0, role 1,2,3,4
    const RegVar slotIndex{call, a0}; // a0, role 0
    const RegVar entryQuad{call, t0}; // t0, role 1
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    call.leave(v1, 0xc); // 12 quadwords an entry
    scratchBase = 0x70000000;
    entryQuad.setFull(bozo::mult(ctx->hi, ctx->lo, slotIndex, 0xcu));
    call.leave(v1, 0x32); // the field-of-view matrices' first quadword in VU0 memory
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x201f38))
        ctx->vi[10] = entryQuad & 0xFFFFu;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x201f3c))
        ctx->vi[11] = 0x32u & 0xFFFFu;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x201f40))
        ctx->vi[10] = (ctx->vi[10] + ctx->vi[11]) & 0xFFFFu;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x201f44))
    {
        bozo::vu0::lq(call.rt, vf[10], ctx->vi[10], 15);
        ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu;
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x201f48))
    {
        bozo::vu0::lq(call.rt, vf[11], ctx->vi[10], 15);
        ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu;
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x201f4c))
    {
        bozo::vu0::lq(call.rt, vf[12], ctx->vi[10], 15);
        ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu;
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x201f50))
        tmb::decomp::lifted::st128(call, (scratchBase + 0x320), &vf[10]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x201f54))
        tmb::decomp::lifted::st128(call, (scratchBase + 0x330), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x201f58))
        tmb::decomp::lifted::st128(call, (scratchBase + 0x340), &vf[12]);
    call.leave(v0, scratchBase + 0x320);
    return;
}
TMB_WAITS(0x201f28);

// QwData *hierGetFov1MatAsm(int entry) -> QwData *: as hierGetMatStackAsm for the second field-of-view matrices (VU0
// memory quadword entry * 12 + 53): 3 quadwords to the scratchpad at 0x70000350, that address returned.
TMB_ROUTINE(0x201f64, "hierGetFov1MatAsm", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, t0 = 8
    };
    const RegVar scratchBase{call, v0}; // v0, role 1,2,3,4
    const RegVar slotIndex{call, a0}; // a0, role 0
    const RegVar entryQuad{call, t0}; // t0, role 1
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    call.leave(v1, 0xc); // 12 quadwords an entry
    scratchBase = 0x70000000;
    entryQuad.setFull(bozo::mult(ctx->hi, ctx->lo, slotIndex, 0xcu));
    call.leave(v1, 0x35); // the second field-of-view matrices' first quadword in VU0 memory
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x201f74))
        ctx->vi[10] = entryQuad & 0xFFFFu;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x201f78))
        ctx->vi[11] = 0x35u & 0xFFFFu;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x201f7c))
        ctx->vi[10] = (ctx->vi[10] + ctx->vi[11]) & 0xFFFFu;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x201f80))
    {
        bozo::vu0::lq(call.rt, vf[10], ctx->vi[10], 15);
        ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu;
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x201f84))
    {
        bozo::vu0::lq(call.rt, vf[11], ctx->vi[10], 15);
        ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu;
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x201f88))
    {
        bozo::vu0::lq(call.rt, vf[12], ctx->vi[10], 15);
        ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu;
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x201f8c))
        tmb::decomp::lifted::st128(call, (scratchBase + 0x350), &vf[10]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x201f90))
        tmb::decomp::lifted::st128(call, (scratchBase + 0x360), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x201f94))
        tmb::decomp::lifted::st128(call, (scratchBase + 0x370), &vf[12]);
    call.leave(v0, scratchBase + 0x350);
    return;
}
TMB_WAITS(0x201f64);

// QwData *hierGetLightDirMatAsm(int entry) -> QwData *: as hierGetMatStackAsm for the light-direction matrices (VU0
// memory quadword entry * 12 + 56): 3 quadwords to the scratchpad at 0x70000380, that address returned.
TMB_ROUTINE(0x201fa0, "hierGetLightDirMatAsm", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, t0 = 8
    };
    const RegVar scratchBase{call, v0}; // v0, role 1,2,3,4
    const RegVar slotIndex{call, a0}; // a0, role 0
    const RegVar entryQuad{call, t0}; // t0, role 1
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    call.leave(v1, 0xc); // 12 quadwords an entry
    scratchBase = 0x70000000;
    entryQuad.setFull(bozo::mult(ctx->hi, ctx->lo, slotIndex, 0xcu));
    call.leave(v1, 0x38); // the light-direction matrices' first quadword in VU0 memory
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x201fb0))
        ctx->vi[10] = entryQuad & 0xFFFFu;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x201fb4))
        ctx->vi[11] = 0x38u & 0xFFFFu;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x201fb8))
        ctx->vi[10] = (ctx->vi[10] + ctx->vi[11]) & 0xFFFFu;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x201fbc))
    {
        bozo::vu0::lq(call.rt, vf[10], ctx->vi[10], 15);
        ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu;
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x201fc0))
    {
        bozo::vu0::lq(call.rt, vf[11], ctx->vi[10], 15);
        ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu;
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x201fc4))
    {
        bozo::vu0::lq(call.rt, vf[12], ctx->vi[10], 15);
        ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu;
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x201fc8))
        tmb::decomp::lifted::st128(call, (scratchBase + 0x380), &vf[10]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x201fcc))
        tmb::decomp::lifted::st128(call, (scratchBase + 0x390), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x201fd0))
        tmb::decomp::lifted::st128(call, (scratchBase + 0x3a0), &vf[12]);
    call.leave(v0, scratchBase + 0x380);
    return;
}
TMB_WAITS(0x201fa0);

// void hierPutMatStackAsm(QwData *matrix, int entry): the reverse of hierGetMatStackAsm: the 3 quadwords at m
// (vf10-vf12) to matrix-stack entry `entry` in VU0 memory (quadword entry * 12 + 59; vi10 walks them, vi11 = 59). v0
// is left 0x70000000, t0 = entry * 12, v1 = 59, as the original leaves them.
TMB_ROUTINE(0x201fdc, "hierPutMatStackAsm", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, t0 = 8
    };
    const RegVar vuBase{call, v1}; // v1, role 5
    const RegVar slotIndex{call, a1}; // a1, role 0
    const RegVar entryQuad{call, t0}; // t0, role 4
    const RegVar srcMatrix{call, a0}; // a0
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    call.leave(v1, 0xc); // 12 quadwords a matrix-stack entry
    call.leave(v0, 0x70000000);
    call.leave64(t0, bozo::mult(ctx->hi, ctx->lo, slotIndex, 0xcu));
    call.leave(v1, 0x3b); // the matrix stack's first quadword in VU0 memory
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x201fec))
        tmb::decomp::lifted::ld128(call, srcMatrix, &vf[10]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x201ff0))
        tmb::decomp::lifted::ld128(call, (srcMatrix + 0x10), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x201ff4))
        tmb::decomp::lifted::ld128(call, (srcMatrix + 0x20), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x201ff8))
        ctx->vi[10] = entryQuad & 0xFFFFu;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x201ffc))
        ctx->vi[11] = vuBase & 0xFFFFu;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x202000))
        ctx->vi[10] = (ctx->vi[10] + ctx->vi[11]) & 0xFFFFu;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x202004))
    {
        bozo::vu0::sq(call.rt, vf[10], ctx->vi[10], 15);
        ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu;
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x202008))
    {
        bozo::vu0::sq(call.rt, vf[11], ctx->vi[10], 15);
        ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu;
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x20200c))
    {
        bozo::vu0::sq(call.rt, vf[12], ctx->vi[10], 15);
        ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu;
    }
    return;
}
TMB_WAITS(0x201fdc);

// void hierPutFovMatAsm(QwData *matrix, int entry): the 3 quadwords at m to the field-of-view matrices of entry
// `entry` in VU0 memory (quadword entry * 12 + 50). The original may resume at the multiply (with v1 = 12, v0 =
// 0x70000000 already set) or at the return.
TMB_ROUTINE(0x202018, "hierPutFovMatAsm", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, t0 = 8
    };
    enum : uint32_t
    {
        kAtMultiply = 0x202020, kAtReturn = 0x20204c
    };
    const RegVar entryQuads{call, v1}; // v1, role 1
    const RegVar vuBase{call, v1}; // v1, role 5
    const RegVar slotIndex{call, a1}; // a1, role 0
    const RegVar entryQuad{call, t0}; // t0, role 4
    const RegVar srcMatrix{call, a0}; // a0
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    switch (call.from)
    {
    case 0:
        break;
    case kAtMultiply:
        goto atMultiply;
    case kAtReturn:
        goto atReturn;
    default:
        return;
    }
    entryQuads = 0xc; // 12 quadwords an entry
    call.leave(v0, 0x70000000);
atMultiply:
    call.leave64(t0, bozo::mult(ctx->hi, ctx->lo, slotIndex, entryQuads));
    call.leave(v1, 0x32); // the field-of-view matrices' first quadword in VU0 memory
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x202028))
        tmb::decomp::lifted::ld128(call, srcMatrix, &vf[10]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x20202c))
        tmb::decomp::lifted::ld128(call, (srcMatrix + 0x10), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x202030))
        tmb::decomp::lifted::ld128(call, (srcMatrix + 0x20), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x202034))
        ctx->vi[10] = entryQuad & 0xFFFFu;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x202038))
        ctx->vi[11] = vuBase & 0xFFFFu;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x20203c))
        ctx->vi[10] = (ctx->vi[10] + ctx->vi[11]) & 0xFFFFu;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x202040))
    {
        bozo::vu0::sq(call.rt, vf[10], ctx->vi[10], 15);
        ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu;
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x202044))
    {
        bozo::vu0::sq(call.rt, vf[11], ctx->vi[10], 15);
        ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu;
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x202048))
    {
        bozo::vu0::sq(call.rt, vf[12], ctx->vi[10], 15);
        ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu;
    }
atReturn:
    return;
}
TMB_RESUMES(0x202018, 0x202020u, 0x20204cu);
TMB_WAITS(0x202018);

// void hierPutFov1MatAsm(QwData *matrix, int entry): the 3 quadwords at m to the second field-of-view matrices of
// entry `entry` in VU0 memory (quadword entry * 12 + 53). Resumable after the first instruction (v1 = 12 set).
TMB_ROUTINE(0x202054, "hierPutFov1MatAsm", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, t0 = 8
    };
    enum : uint32_t
    {
        kAfterEntrySize = 0x202058
    };
    const RegVar entryQuads{call, v1}; // v1, role 1
    const RegVar vuBase{call, v1}; // v1, role 5
    const RegVar slotIndex{call, a1}; // a1, role 0
    const RegVar entryQuad{call, t0}; // t0, role 4
    const RegVar srcMatrix{call, a0}; // a0
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterEntrySize:
        goto afterEntrySize;
    default:
        return;
    }
    entryQuads = 0xc; // 12 quadwords an entry
afterEntrySize:
    call.leave(v0, 0x70000000);
    call.leave64(t0, bozo::mult(ctx->hi, ctx->lo, slotIndex, entryQuads));
    call.leave(v1, 0x35); // the second field-of-view matrices' first quadword in VU0 memory
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x202064))
        tmb::decomp::lifted::ld128(call, srcMatrix, &vf[10]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x202068))
        tmb::decomp::lifted::ld128(call, (srcMatrix + 0x10), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x20206c))
        tmb::decomp::lifted::ld128(call, (srcMatrix + 0x20), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x202070))
        ctx->vi[10] = entryQuad & 0xFFFFu;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x202074))
        ctx->vi[11] = vuBase & 0xFFFFu;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x202078))
        ctx->vi[10] = (ctx->vi[10] + ctx->vi[11]) & 0xFFFFu;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x20207c))
    {
        bozo::vu0::sq(call.rt, vf[10], ctx->vi[10], 15);
        ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu;
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x202080))
    {
        bozo::vu0::sq(call.rt, vf[11], ctx->vi[10], 15);
        ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu;
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x202084))
    {
        bozo::vu0::sq(call.rt, vf[12], ctx->vi[10], 15);
        ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu;
    }
    return;
}
TMB_RESUMES(0x202054, 0x202058u);
TMB_WAITS(0x202054);

// void hierPutLightDirMatAsm(QwData *matrix, int entry): the 3 quadwords at m to the light-direction matrices of
// entry `entry` in VU0 memory (quadword entry * 12 + 56).
TMB_ROUTINE(0x202090, "hierPutLightDirMatAsm", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, t0 = 8
    };
    const RegVar vuBase{call, v1}; // v1, role 5
    const RegVar slotIndex{call, a1}; // a1, role 0
    const RegVar entryQuad{call, t0}; // t0, role 4
    const RegVar srcMatrix{call, a0}; // a0
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    call.leave(v1, 0xc); // 12 quadwords an entry
    call.leave(v0, 0x70000000);
    call.leave64(t0, bozo::mult(ctx->hi, ctx->lo, slotIndex, 0xcu));
    call.leave(v1, 0x38); // the light-direction matrices' first quadword in VU0 memory
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x2020a0))
        tmb::decomp::lifted::ld128(call, srcMatrix, &vf[10]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x2020a4))
        tmb::decomp::lifted::ld128(call, (srcMatrix + 0x10), &vf[11]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x2020a8))
        tmb::decomp::lifted::ld128(call, (srcMatrix + 0x20), &vf[12]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x2020ac))
        ctx->vi[10] = entryQuad & 0xFFFFu;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x2020b0))
        ctx->vi[11] = vuBase & 0xFFFFu;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x2020b4))
        ctx->vi[10] = (ctx->vi[10] + ctx->vi[11]) & 0xFFFFu;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x2020b8))
    {
        bozo::vu0::sq(call.rt, vf[10], ctx->vi[10], 15);
        ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu;
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x2020bc))
    {
        bozo::vu0::sq(call.rt, vf[11], ctx->vi[10], 15);
        ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu;
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x2020c0))
    {
        bozo::vu0::sq(call.rt, vf[12], ctx->vi[10], 15);
        ctx->vi[10] = (ctx->vi[10] + 1u) & 0xFFFFu;
    }
    return;
}
TMB_WAITS(0x202090);

// void hierMulEoForObjAsm(int entry): vi10 = entry * 12 (the entry's quadword in VU0 memory; the product left in v0
// and LO/HI) and microprogram 0x410 (the eye-to-object transform of the object's matrices).
TMB_ROUTINE(0x2020cc, "hierMulEoForObjAsm", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4
    };
    const RegVar entryQuad{call, v0}; // v0, role 1
    const RegVar slotIndex{call, a0}; // a0, role 0
    [[maybe_unused]] auto *ctx = call.ctx;
    call.leave(v1, 0xc); // 12 quadwords an entry
    entryQuad.setFull(bozo::mult(ctx->hi, ctx->lo, slotIndex, 0xcu));
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x2020d4))
        ctx->vi[10] = entryQuad & 0xFFFFu;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x2020d8))
    {
        ctx->pc = 0x2020d8;
        bozo_vu0_callms(call.ram, call.ctx, call.rt, 0x410);
    }
    return;
}
TMB_WAITS(0x2020cc);
// void hierInitCntsAsm(void): resets the hierarchy traversal's counters in the scratchpad block at 0x70000000: +0x54
// = 0, +0x4c and +0x50 = 0x9990000 (both limits). t0 = the scratchpad, t1 = the limit.
TMB_ROUTINE(0x201eb8, "hierInitCntsAsm", leaf, none)
{
    enum
    {
        spr = 8, limit = 9
    };
    const RegVar scratchpadBase{call, spr}; // spr
    scratchpadBase = 0x70000000;
    call.leave(limit, 0x9990000);
    call.write<uint32_t>(scratchpadBase + 0x54, 0);
    call.write<uint32_t>(scratchpadBase + 0x4c, call.reg(limit));
    call.write<uint32_t>(scratchpadBase + 0x50, call.reg(limit));
    return;
}
TMB_WAITS(0x201eb8);
// void hierCacheForAsm(_hierworld *world, void *light, float farClip, float klod): copies what the hierarchy
// microcode needs into VU0 data memory (0x11004000, each store through its native-instruction hook first): +0 =
// farClip (f12); world +0x20 to +0xa0, world +0x70/+0x80/+0x90 to +0xb0/+0xc0/+0xd0, world +0xb0/+0xc0/+0xd0 to
// +0xf0/+0x100/+0x110, the light's three quadwords to +0x130/+0x140/+0x150 (lq / sq, t1..t4 left with the last
// ones). Then in the scratchpad (0x70000000): +0x68 (doubleword) = 0, +0x64 = klod (f13), +0x2b0 = a zero
// quadword (t2 = por(zero, zero)), +0x70 = 0.
TMB_ROUTINE(0x2020e4, "hierCacheForAsm", leaf, none)
{
    enum : uint32_t
    {
        kScratchpad = 0x70000000,
    };
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, t1 = 9, t2 = 10, t3 = 11, t4 = 12
    };
    enum : uint32_t
    {
        kVu0Mem = 0x11004000
    };
    const RegVar hierWorld{call, a0}; // a0
    const RegVar lightBlock{call, a1}; // a1
    const RegVar vu0Mem{call, v0}; // v0
    const RegVar scratchpadBase{call, v1}; // v1
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &farClip = f[12]; // f12, role 0
    vu0Mem = kVu0Mem;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x2020ec))
        tmb::decomp::lifted::st<uint32_t>(call, kVu0Mem, farClip);
    tmb::decomp::lifted::ld128(call, (hierWorld + 0x20), &call.ctx->r[t1]);
    tmb::decomp::lifted::ld128(call, (hierWorld + 0x70), &call.ctx->r[t2]);
    tmb::decomp::lifted::ld128(call, (hierWorld + 0x80), &call.ctx->r[t3]);
    tmb::decomp::lifted::ld128(call, (hierWorld + 0x90), &call.ctx->r[t4]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x202100))
        tmb::decomp::lifted::st128(call, (vu0Mem + 0xa0), &call.ctx->r[t1]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x202104))
        tmb::decomp::lifted::st128(call, (vu0Mem + 0xb0), &call.ctx->r[t2]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x202108))
        tmb::decomp::lifted::st128(call, (vu0Mem + 0xc0), &call.ctx->r[t3]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x20210c))
        tmb::decomp::lifted::st128(call, (vu0Mem + 0xd0), &call.ctx->r[t4]);
    tmb::decomp::lifted::ld128(call, (hierWorld + 0xb0), &call.ctx->r[t1]);
    tmb::decomp::lifted::ld128(call, (hierWorld + 0xc0), &call.ctx->r[t2]);
    tmb::decomp::lifted::ld128(call, (hierWorld + 0xd0), &call.ctx->r[t3]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x20211c))
        tmb::decomp::lifted::st128(call, (vu0Mem + 0xf0), &call.ctx->r[t1]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x202120))
        tmb::decomp::lifted::st128(call, (vu0Mem + 0x100), &call.ctx->r[t2]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x202124))
        tmb::decomp::lifted::st128(call, (vu0Mem + 0x110), &call.ctx->r[t3]);
    tmb::decomp::lifted::ld128(call, lightBlock, &call.ctx->r[t1]);
    tmb::decomp::lifted::ld128(call, (lightBlock + 0x10), &call.ctx->r[t2]);
    tmb::decomp::lifted::ld128(call, (lightBlock + 0x20), &call.ctx->r[t3]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x202134))
        tmb::decomp::lifted::st128(call, (vu0Mem + 0x130), &call.ctx->r[t1]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x202138))
        tmb::decomp::lifted::st128(call, (vu0Mem + 0x140), &call.ctx->r[t2]);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x20213c))
        tmb::decomp::lifted::st128(call, (vu0Mem + 0x150), &call.ctx->r[t3]);
    call.ctx->r[t2] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    scratchpadBase = kScratchpad;
    // type: v1 HierScratchpad
    as<HierScratchpad>(scratchpadBase)->alpCountDword = 0;
    as<HierScratchpad>(scratchpadBase)->klod = f[13];
    tmb::decomp::lifted::st128(call, (scratchpadBase + 0x2b0), &call.ctx->r[t2]);
    as<HierScratchpad>(scratchpadBase)->clear70 = 0;
    return;
}
TMB_PORT_ORIGINAL(0x2020e4);
TMB_WAITS(0x2020e4);
