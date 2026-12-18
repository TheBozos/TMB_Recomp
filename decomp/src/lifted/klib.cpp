// TMB decompilation: klib, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// RFU000_FullReset
TMB_ROUTINE(0x223180, "RFU000_FullReset", calls, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x0u);
    ctx->pc = 0x223184u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// RFU003
TMB_ROUTINE(0x2231b0, "RFU003", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    ctx->pc = 0x2231b4u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// Exit
TMB_ROUTINE(0x2231c0, "Exit", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    ctx->pc = 0x2231c4u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// RFU005
TMB_ROUTINE(0x2231d0, "RFU005", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5u);
    ctx->pc = 0x2231d4u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// LoadExecPS2
TMB_ROUTINE(0x2231e0, "LoadExecPS2", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x6u);
    ctx->pc = 0x2231e4u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// ExecPS2
TMB_ROUTINE(0x2231f0, "ExecPS2", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x7u);
    ctx->pc = 0x2231f4u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// RFU008
TMB_ROUTINE(0x223200, "RFU008", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x8u);
    ctx->pc = 0x223204u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// RFU009
TMB_ROUTINE(0x223210, "RFU009", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x9u);
    ctx->pc = 0x223214u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// AddSbusIntcHandler
TMB_ROUTINE(0x223220, "AddSbusIntcHandler", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xau);
    ctx->pc = 0x223224u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// RemoveSbusIntcHandler
TMB_ROUTINE(0x223230, "RemoveSbusIntcHandler", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xbu);
    ctx->pc = 0x223234u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// Interrupt2Iop
TMB_ROUTINE(0x223240, "Interrupt2Iop", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xcu);
    ctx->pc = 0x223244u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// SetVTLBRefillHandler
TMB_ROUTINE(0x223250, "SetVTLBRefillHandler", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xdu);
    ctx->pc = 0x223254u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// SetVCommonHandler
TMB_ROUTINE(0x223260, "SetVCommonHandler", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xeu);
    ctx->pc = 0x223264u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// SetVInterruptHandler
TMB_ROUTINE(0x223270, "SetVInterruptHandler", calls, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xfu);
    ctx->pc = 0x223274u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// DisableDispatchThread
TMB_ROUTINE(0x223410, "DisableDispatchThread", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x27u);
    ctx->pc = 0x223414u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// EnableDispatchThread
TMB_ROUTINE(0x223420, "EnableDispatchThread", calls, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x28u);
    ctx->pc = 0x223424u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// JoinThread
TMB_ROUTINE(0x223550, "JoinThread", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3bu);
    ctx->pc = 0x223554u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// RFU060
TMB_ROUTINE(0x223560, "RFU060", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    ctx->pc = 0x223564u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// RFU061
TMB_ROUTINE(0x223570, "RFU061", calls, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3du);
    ctx->pc = 0x223574u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// RFU063
TMB_ROUTINE(0x223590, "RFU063", calls, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3fu);
    ctx->pc = 0x223594u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// RFU073
TMB_ROUTINE(0x223630, "RFU073", calls, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x49u);
    ctx->pc = 0x223634u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// GetGsHParam
TMB_ROUTINE(0x223660, "GetGsHParam", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4cu);
    ctx->pc = 0x223664u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// GetGsVParam
TMB_ROUTINE(0x223670, "GetGsVParam", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4du);
    ctx->pc = 0x223674u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// SetGsHParam
TMB_ROUTINE(0x223680, "SetGsHParam", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4eu);
    ctx->pc = 0x223684u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// SetGsVParam
TMB_ROUTINE(0x223690, "SetGsVParam", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4fu);
    ctx->pc = 0x223694u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// RFU080_CreateEventFlag
TMB_ROUTINE(0x2236a0, "RFU080_CreateEventFlag", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x50u);
    ctx->pc = 0x2236a4u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// RFU081_DeleteEventFlag
TMB_ROUTINE(0x2236b0, "RFU081_DeleteEventFlag", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x51u);
    ctx->pc = 0x2236b4u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// RFU082_SetEventFlag
TMB_ROUTINE(0x2236c0, "RFU082_SetEventFlag", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x52u);
    ctx->pc = 0x2236c4u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// RFU083_iSetEventFlag
TMB_ROUTINE(0x2236d0, "RFU083_iSetEventFlag", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffadu);
    ctx->pc = 0x2236d4u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// RFU084_ClearEventFlag
TMB_ROUTINE(0x2236e0, "RFU084_ClearEventFlag", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x54u);
    ctx->pc = 0x2236e4u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// RFU085_iClearEventFlag
TMB_ROUTINE(0x2236f0, "RFU085_iClearEventFlag", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffabu);
    ctx->pc = 0x2236f4u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// RFU086_WaitEvnetFlag
TMB_ROUTINE(0x223700, "RFU086_WaitEvnetFlag", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x56u);
    ctx->pc = 0x223704u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// RFU087_PollEvnetFlag
TMB_ROUTINE(0x223710, "RFU087_PollEvnetFlag", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x57u);
    ctx->pc = 0x223714u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// RFU088_iPollEvnetFlag
TMB_ROUTINE(0x223720, "RFU088_iPollEvnetFlag", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffa8u);
    ctx->pc = 0x223724u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// RFU089_ReferEventFlagStatus
TMB_ROUTINE(0x223730, "RFU089_ReferEventFlagStatus", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x59u);
    ctx->pc = 0x223734u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// RFU090_iReferEventFlagStatus
TMB_ROUTINE(0x223740, "RFU090_iReferEventFlagStatus", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffa6u);
    ctx->pc = 0x223744u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// RFU091
TMB_ROUTINE(0x223750, "RFU091", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5bu);
    ctx->pc = 0x223754u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// EnableIntcHandler
TMB_ROUTINE(0x223760, "EnableIntcHandler", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5cu);
    ctx->pc = 0x223764u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// iEnableIntcHandler
TMB_ROUTINE(0x223770, "iEnableIntcHandler", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffa4u);
    ctx->pc = 0x223774u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// DisableIntcHandler
TMB_ROUTINE(0x223780, "DisableIntcHandler", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5du);
    ctx->pc = 0x223784u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// iDisableIntcHandler
TMB_ROUTINE(0x223790, "iDisableIntcHandler", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffa3u);
    ctx->pc = 0x223794u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// EnableDmacHandler
TMB_ROUTINE(0x2237a0, "EnableDmacHandler", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5eu);
    ctx->pc = 0x2237a4u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// iEnableDmacHandler
TMB_ROUTINE(0x2237b0, "iEnableDmacHandler", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffa2u);
    ctx->pc = 0x2237b4u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// DisableDmacHandler
TMB_ROUTINE(0x2237c0, "DisableDmacHandler", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5fu);
    ctx->pc = 0x2237c4u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// iDisableDmacHandler
TMB_ROUTINE(0x2237d0, "iDisableDmacHandler", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffa1u);
    ctx->pc = 0x2237d4u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// KSeg0
TMB_ROUTINE(0x2237e0, "KSeg0", calls, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x60u);
    ctx->pc = 0x2237e4u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// GetCop0
TMB_ROUTINE(0x223810, "GetCop0", calls, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x63u);
    ctx->pc = 0x223814u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// CpuConfig
TMB_ROUTINE(0x223830, "CpuConfig", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x66u);
    ctx->pc = 0x223834u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// iGetCop0
TMB_ROUTINE(0x223840, "iGetCop0", calls, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffff99u);
    ctx->pc = 0x223844u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// iCpuConfig
TMB_ROUTINE(0x223860, "iCpuConfig", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffff96u);
    ctx->pc = 0x223864u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// sceSifStopDma
TMB_ROUTINE(0x223870, "sceSifStopDma", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x6bu);
    ctx->pc = 0x223874u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// SetCPUTimerHandler
TMB_ROUTINE(0x223880, "SetCPUTimerHandler", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x6cu);
    ctx->pc = 0x223884u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// SetCPUTimer
TMB_ROUTINE(0x223890, "SetCPUTimer", calls, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x6du);
    ctx->pc = 0x223894u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// SetPgifHandler
TMB_ROUTINE(0x223900, "SetPgifHandler", calls, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x72u);
    ctx->pc = 0x223904u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// RFU116
TMB_ROUTINE(0x223920, "RFU116", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x74u);
    ctx->pc = 0x223924u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// print
TMB_ROUTINE(0x223930, "print", calls, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x75u);
    ctx->pc = 0x223934u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// isceSifDmaStat
TMB_ROUTINE(0x223950, "isceSifDmaStat", calls, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffff8au);
    ctx->pc = 0x223954u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// isceSifSetDma
TMB_ROUTINE(0x223970, "isceSifSetDma", calls, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffff89u);
    ctx->pc = 0x223974u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// sceSifSetReg
TMB_ROUTINE(0x2239a0, "sceSifSetReg", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x79u);
    ctx->pc = 0x2239a4u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// sceSifGetReg
TMB_ROUTINE(0x2239b0, "sceSifGetReg", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x7au);
    ctx->pc = 0x2239b4u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// ExecOSD
TMB_ROUTINE(0x2239c0, "ExecOSD", calls, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x7bu);
    ctx->pc = 0x2239c4u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// PSMode
TMB_ROUTINE(0x2239e0, "PSMode", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x7du);
    ctx->pc = 0x2239e4u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

// MachineType
TMB_ROUTINE(0x2239f0, "MachineType", calls, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x7eu);
    ctx->pc = 0x2239f4u; bozo_syscall(rdram, ctx, rt, 0x0u);
    { return; }
}

}
