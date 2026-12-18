// TMB decompilation: 989snd, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// snd_PrepareReturnBuffer
TMB_ROUTINE(0x1bb0c0, "snd_PrepareReturnBuffer", leaf, v0)
{
    call.write<int32_t>(sym::gAwaitingInts, static_cast<int32_t>(call.arg(1)));
    call.write<int32_t>(((call.arg(1) << 2) + call.arg(0)) + 0x4u, 0);
    call.write<int32_t>(sym::gCommBusy, static_cast<int32_t>(call.arg(0)));
    call.write<int32_t>(call.arg(0), 0);
    call.ret(((call.arg(1) << 2) + call.arg(0)));

    // The registers the original leaves.
    call.leave(3, 0x480000u); // v1
}

// int snd_GetDopplerPitchMod(int pitch): the pitch scaled by 1524 / 741 (the original's mult and div, hi and lo as
// they leave them).
TMB_ROUTINE(0x1bcea0, "snd_GetDopplerPitchMod", leaf, v0)
{
    auto *ctx = call.ctx;
    call.leave(5, 0x5f4); // a1
    call.leave(3, 0x2e5); // v1
    call.leave64(2, bozo::mult(ctx->hi, ctx->lo, call.reg(4), 0x5f4));
    bozo::div(ctx->hi, ctx->lo, call.reg(2), 0x2e5);
    call.leave64(2, ctx->lo);
}

// int snd_GotReturns(void): whether the IOP's answer to the pending command has come (after a cache flush, 0x223820
// with 0): the command buffer (gCommBusy) holds -1 in its first word and, at the awaited count (gAwaitingInts), the
// same; then it is freed and 1 returned. 1 too with nothing pending.
TMB_ROUTINE(0x1bb058, "snd_GotReturns", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, ra = 31
    };
    constexpr uint32_t kFlush = 0x223820, kFlushed = 0x1bb068;
    if (call.from != kFlushed)
    {
        call.open64(0x10, {{ra, 0}});
        call.leave(a0, 0);
        if (call.callGuest(8, kFlush, kFlushed))
            return;
    }
    call.leave(a2, 0x480000);
    const uint32_t busy = call.read<uint32_t>(sym::gCommBusy);
    call.leave(a0, busy);
    uint32_t got = 1;
    if (busy != 0)
    {
        call.leave(a1, call.read<uint32_t>(busy));
        got = 0;
        if (call.reg(a1) == 0xffffffffu)
        {
            call.leave(v1, (call.read<uint32_t>(sym::gAwaitingInts) << 2) + busy);
            if (call.read<uint32_t>(call.reg(v1) + 4) == 0xffffffffu)
            {
                call.write<uint32_t>(sym::gCommBusy, 0);
                got = 1;
            }
        }
    }
    call.leave(v0, got);
    call.close64(0x10, {{ra, 0}});
}
TMB_RESUMES(0x1bb058, 0x1bb068u);

// ---- The IOP command wrappers ------------------------------------------------------------------------------------
// Most of 989snd's EE side is one shape: the caller's arguments spilled as words into a small frame, then
// snd_SendIOPCommandAndWait(command, words, args) or snd_SendIOPCommandNoWait(command, words, args, callback, data)
// with args = sp. The _CB variants pass their last two arguments on as the callback and its data. The helpers below
// hold that shape; each routine spells out its own spills and registers in the original's order where it matters.

namespace snd989_regs
{
    enum : int
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, sp = 29, ra = 31
    };
}

namespace
{
    // snd_SendIOPCommandAndWait(int command, int words, int *args)
    constexpr uint32_t snd989_kSendAndWait = 0x1bbfc0;
    // snd_SendIOPCommandNoWait(int command, int words, int *args, void (*callback)(...), void *data)
    constexpr uint32_t snd989_kSendNoWait = 0x1bc188;
    // snd_SetSoundParams_CB
    constexpr uint32_t snd989_kSetSoundParamsCB = 0x1bbd20;

    // The wrapper's frame: `frame` bytes with ra saved (sd) at `raAt`; `setup` sets the arguments (spilling the
    // caller's into the frame), `callee` is called returning at `site`, then `after` runs and the frame is closed.
    // Resumed at `site`, only `after` and the close run.
    template <typename Setup, typename After>
    void snd989_wrap(const Call &call, uint32_t frame, uint32_t raAt, uint32_t callee, uint32_t site, Setup setup,
                     After after)
    {
        using namespace snd989_regs;
        if (call.from != site)
        {
            call.open64(frame, {{ra, raAt}});
            setup();
            if (call.callGuest(8, callee, site))
                return;
        }
        after();
        call.close64(frame, {{ra, raAt}});
    }
    template <typename Setup>
    void snd989_wrap(const Call &call, uint32_t frame, uint32_t raAt, uint32_t callee, uint32_t site, Setup setup)
    {
        snd989_wrap(call, frame, raAt, callee, site, setup, [] {});
    }

    // a0 = the command, a1 = the count of words, a2 = sp (the words spilled at the frame's start).
    void snd989_command(const Call &call, uint32_t command, uint32_t words)
    {
        using namespace snd989_regs;
        call.leave(a0, command);
        call.leave(a1, words);
        call.move(a2, sp);
    }
}

// void snd_StopSoundSystem(void): command 1 (no words), waited for; then gStreamingInited = 0. v1 left 0x480000.
TMB_ROUTINE(0x1bafe8, "snd_StopSoundSystem", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(
        call, 0x10, 0, snd989_kSendAndWait, 0x1bb000,
        [&] {
            call.leave(a0, 1);
            call.leave(a1, 0);
            call.leave(a2, 0);
        },
        [&] {
            call.leave(v1, 0x480000);
            call.write<uint32_t>(sym::gStreamingInited, 0);
        });
}
TMB_RESUMES(0x1bafe8, 0x1bb000u);
TMB_WAITS(0x1bafe8);

// int snd_GetTick(void): command 0x41 (no words), waited for (its result in v0).
TMB_ROUTINE(0x1bb018, "snd_GetTick", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x10, 0, snd989_kSendAndWait, 0x1bb030, [&] {
        call.leave(a0, 0x41);
        call.leave(a1, 0);
        call.leave(a2, 0);
    });
}
TMB_RESUMES(0x1bb018, 0x1bb030u);
TMB_WAITS(0x1bb018);

// void snd_GetTick_CB(callback, data): command 0x41 (no words), not waited for: a tail jump to
// snd_SendIOPCommandNoWait(0x41, 0, 0, callback, data).
TMB_ROUTINE(0x1bb040, "snd_GetTick_CB", calls, none)
{
    using namespace snd989_regs;
    call.move(a3, a0);
    call.move(t0, a1);
    call.leave(a0, 0x41);
    call.leave(a1, 0);
    call.leave(a2, 0);
    call.jumpGuest(snd989_kSendNoWait);
}
TMB_WAITS(0x1bb040);

// void snd_BankLoadByLoc_CB(int loc, int offset, callback, data): command 3 with loc and offset (2 words), not
// waited for.
TMB_ROUTINE(0x1bb340, "snd_BankLoadByLoc_CB", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bb368, [&] {
        call.move(t0, a3);
        call.write<uint32_t>(call.sp(), call.reg(a0));
        call.move(a3, a2);
        call.write<uint32_t>(call.sp() + 4, call.reg(a1));
        snd989_command(call, 3, 2);
    });
}
TMB_RESUMES(0x1bb340, 0x1bb368u);
TMB_WAITS(0x1bb340);

// int snd_MMDLoadByLoc(int loc, int offset): command 5 with loc and offset (2 words), waited for.
TMB_ROUTINE(0x1bb618, "snd_MMDLoadByLoc", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendAndWait, 0x1bb638, [&] {
        call.write<uint32_t>(call.sp(), call.reg(a0));
        call.write<uint32_t>(call.sp() + 4, call.reg(a1));
        snd989_command(call, 5, 2);
    });
}
TMB_RESUMES(0x1bb618, 0x1bb638u);
TMB_WAITS(0x1bb618);

// void snd_MMDLoadByLoc_CB(int loc, int offset, callback, data): command 5 with loc and offset, not waited for.
TMB_ROUTINE(0x1bb648, "snd_MMDLoadByLoc_CB", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bb670, [&] {
        call.move(t0, a3);
        call.write<uint32_t>(call.sp(), call.reg(a0));
        call.move(a3, a2);
        call.write<uint32_t>(call.sp() + 4, call.reg(a1));
        snd989_command(call, 5, 2);
    });
}
TMB_RESUMES(0x1bb648, 0x1bb670u);
TMB_WAITS(0x1bb648);

// void snd_ResolveBankXREFS(void): a tail jump to snd_SendIOPCommandNoWait(8, 0, 0, 0, 0).
TMB_ROUTINE(0x1bb680, "snd_ResolveBankXREFS", calls, none)
{
    using namespace snd989_regs;
    call.leave(a0, 8);
    call.leave(a1, 0);
    call.leave(a2, 0);
    call.leave(a3, 0);
    call.leave(t0, 0);
    call.jumpGuest(snd989_kSendNoWait);
}
TMB_WAITS(0x1bb680);

// void snd_UnloadBank(bank): command 6 with the bank (1 word), not waited for, no callback.
TMB_ROUTINE(0x1bb698, "snd_UnloadBank", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bb6bc, [&] {
        call.write<uint32_t>(call.sp(), call.reg(a0));
        snd989_command(call, 6, 1);
        call.leave(a3, 0);
        call.leave(t0, 0);
    });
}
TMB_RESUMES(0x1bb698, 0x1bb6bcu);
TMB_WAITS(0x1bb698);

// void snd_UnloadBank_CB(bank, callback, data): command 6 with the bank, not waited for.
TMB_ROUTINE(0x1bb6c8, "snd_UnloadBank_CB", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bb6ec, [&] {
        call.move(a3, a1);
        call.write<uint32_t>(call.sp(), call.reg(a0));
        call.move(t0, a2);
        snd989_command(call, 6, 1);
    });
}
TMB_RESUMES(0x1bb6c8, 0x1bb6ecu);
TMB_WAITS(0x1bb6c8);

// void snd_UnloadMMD(mmd): command 7 with the MMD (1 word), not waited for, no callback.
TMB_ROUTINE(0x1bb6f8, "snd_UnloadMMD", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bb71c, [&] {
        call.write<uint32_t>(call.sp(), call.reg(a0));
        snd989_command(call, 7, 1);
        call.leave(a3, 0);
        call.leave(t0, 0);
    });
}
TMB_RESUMES(0x1bb6f8, 0x1bb71cu);
TMB_WAITS(0x1bb6f8);

// void snd_UnloadMMD_CB(mmd, callback, data): command 7 with the MMD, not waited for.
TMB_ROUTINE(0x1bb728, "snd_UnloadMMD_CB", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bb74c, [&] {
        call.move(a3, a1);
        call.write<uint32_t>(call.sp(), call.reg(a0));
        call.move(t0, a2);
        snd989_command(call, 7, 1);
    });
}
TMB_RESUMES(0x1bb728, 0x1bb74cu);
TMB_WAITS(0x1bb728);

// void snd_SetMasterVolume(int which, int volume): command 9 with both (2 words), not waited for, no callback.
TMB_ROUTINE(0x1bb758, "snd_SetMasterVolume", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bb780, [&] {
        call.leave(a3, 0);
        call.write<uint32_t>(call.sp(), call.reg(a0));
        call.write<uint32_t>(call.sp() + 4, call.reg(a1));
        snd989_command(call, 9, 2);
        call.leave(t0, 0);
    });
}
TMB_RESUMES(0x1bb758, 0x1bb780u);
TMB_WAITS(0x1bb758);

// int snd_GetMasterVolume(int which): command 0xa with it (1 word), waited for.
TMB_ROUTINE(0x1bb790, "snd_GetMasterVolume", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendAndWait, 0x1bb7ac, [&] {
        call.write<uint32_t>(call.sp(), call.reg(a0));
        snd989_command(call, 0xa, 1);
    });
}
TMB_RESUMES(0x1bb790, 0x1bb7acu);
TMB_WAITS(0x1bb790);

// void snd_GetMasterVolume_CB(int which, callback, data): command 0xa with it, not waited for.
TMB_ROUTINE(0x1bb7b8, "snd_GetMasterVolume_CB", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bb7dc, [&] {
        call.move(a3, a1);
        call.write<uint32_t>(call.sp(), call.reg(a0));
        call.move(t0, a2);
        snd989_command(call, 0xa, 1);
    });
}
TMB_RESUMES(0x1bb7b8, 0x1bb7dcu);
TMB_WAITS(0x1bb7b8);

// void snd_SetPlaybackMode(int mode): command 0xb with the mode (1 word), not waited for, no callback.
TMB_ROUTINE(0x1bb7e8, "snd_SetPlaybackMode", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bb80c, [&] {
        call.write<uint32_t>(call.sp(), call.reg(a0));
        snd989_command(call, 0xb, 1);
        call.leave(a3, 0);
        call.leave(t0, 0);
    });
}
TMB_RESUMES(0x1bb7e8, 0x1bb80cu);
TMB_WAITS(0x1bb7e8);

// int snd_GetPlaybackMode(void): command 0xc (no words), waited for.
TMB_ROUTINE(0x1bb818, "snd_GetPlaybackMode", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x10, 0, snd989_kSendAndWait, 0x1bb830, [&] {
        call.leave(a0, 0xc);
        call.leave(a1, 0);
        call.leave(a2, 0);
    });
}
TMB_RESUMES(0x1bb818, 0x1bb830u);
TMB_WAITS(0x1bb818);

// void snd_GetPlaybackMode_CB(callback, data): a tail jump to snd_SendIOPCommandNoWait(0xc, 0, 0, callback, data).
TMB_ROUTINE(0x1bb840, "snd_GetPlaybackMode_CB", calls, none)
{
    using namespace snd989_regs;
    call.move(a3, a0);
    call.move(t0, a1);
    call.leave(a0, 0xc);
    call.leave(a1, 0);
    call.leave(a2, 0);
    call.jumpGuest(snd989_kSendNoWait);
}
TMB_WAITS(0x1bb840);

// void snd_SetMixerMode(int channel, int reverb): command 0xd with both (2 words), not waited for, no callback.
TMB_ROUTINE(0x1bb858, "snd_SetMixerMode", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bb880, [&] {
        call.leave(a3, 0);
        call.write<uint32_t>(call.sp(), call.reg(a0));
        call.write<uint32_t>(call.sp() + 4, call.reg(a1));
        snd989_command(call, 0xd, 2);
        call.leave(t0, 0);
    });
}
TMB_RESUMES(0x1bb858, 0x1bb880u);
TMB_WAITS(0x1bb858);

// int snd_PlaySoundVolPanPMPB(bank, sound, vol, pan, pitchMod, bend): command 0x11 with its six arguments (a0-a3,
// t0, t1 as words at sp..sp+0x14), waited for.
TMB_ROUTINE(0x1bb890, "snd_PlaySoundVolPanPMPB", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x30, 0x20, snd989_kSendAndWait, 0x1bb8c0, [&] {
        const uint32_t sp = call.sp();
        call.write<uint32_t>(sp, call.reg(a0));
        call.write<uint32_t>(sp + 4, call.reg(a1));
        call.write<uint32_t>(sp + 8, call.reg(a2));
        call.write<uint32_t>(sp + 0xc, call.reg(a3));
        call.write<uint32_t>(sp + 0x10, call.reg(t0));
        call.write<uint32_t>(sp + 0x14, call.reg(t1));
        snd989_command(call, 0x11, 6);
    });
}
TMB_RESUMES(0x1bb890, 0x1bb8c0u);
TMB_WAITS(0x1bb890);

// void snd_StopSound(handle): command 0x15 with the handle (1 word), not waited for, no callback.
TMB_ROUTINE(0x1bb960, "snd_StopSound", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bb984, [&] {
        call.write<uint32_t>(call.sp(), call.reg(a0));
        snd989_command(call, 0x15, 1);
        call.leave(a3, 0);
        call.leave(t0, 0);
    });
}
TMB_RESUMES(0x1bb960, 0x1bb984u);
TMB_WAITS(0x1bb960);

// void snd_PauseSound(handle): command 0x13 with the handle (1 word), not waited for, no callback.
TMB_ROUTINE(0x1bb990, "snd_PauseSound", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bb9b4, [&] {
        call.write<uint32_t>(call.sp(), call.reg(a0));
        snd989_command(call, 0x13, 1);
        call.leave(a3, 0);
        call.leave(t0, 0);
    });
}
TMB_RESUMES(0x1bb990, 0x1bb9b4u);
TMB_WAITS(0x1bb990);

// void snd_ContinueSound(handle): command 0x14 with the handle (1 word), not waited for, no callback.
TMB_ROUTINE(0x1bb9c0, "snd_ContinueSound", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bb9e4, [&] {
        call.write<uint32_t>(call.sp(), call.reg(a0));
        snd989_command(call, 0x14, 1);
        call.leave(a3, 0);
        call.leave(t0, 0);
    });
}
TMB_RESUMES(0x1bb9c0, 0x1bb9e4u);
TMB_WAITS(0x1bb9c0);

// void snd_StopAllSounds(void): a tail jump to snd_SendIOPCommandNoWait(0x18, 0, 0, 0, 0).
TMB_ROUTINE(0x1bb9f0, "snd_StopAllSounds", calls, none)
{
    using namespace snd989_regs;
    call.leave(a0, 0x18);
    call.leave(a1, 0);
    call.leave(a2, 0);
    call.leave(a3, 0);
    call.leave(t0, 0);
    call.jumpGuest(snd989_kSendNoWait);
}
TMB_WAITS(0x1bb9f0);

// void snd_PauseAllSoundsInGroup(groups): command 0x16 with the group mask (1 word), not waited for, no callback.
TMB_ROUTINE(0x1bba08, "snd_PauseAllSoundsInGroup", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bba2c, [&] {
        call.write<uint32_t>(call.sp(), call.reg(a0));
        snd989_command(call, 0x16, 1);
        call.leave(a3, 0);
        call.leave(t0, 0);
    });
}
TMB_RESUMES(0x1bba08, 0x1bba2cu);
TMB_WAITS(0x1bba08);

// void snd_ContinueAllSoundsInGroup(groups): command 0x17 with the group mask (1 word), not waited for, no callback.
TMB_ROUTINE(0x1bba38, "snd_ContinueAllSoundsInGroup", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bba5c, [&] {
        call.write<uint32_t>(call.sp(), call.reg(a0));
        snd989_command(call, 0x17, 1);
        call.leave(a3, 0);
        call.leave(t0, 0);
    });
}
TMB_RESUMES(0x1bba38, 0x1bba5cu);
TMB_WAITS(0x1bba38);

// int snd_SoundIsStillPlaying(handle): command 0x19 with the handle (1 word), waited for.
TMB_ROUTINE(0x1bba68, "snd_SoundIsStillPlaying", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendAndWait, 0x1bba84, [&] {
        call.write<uint32_t>(call.sp(), call.reg(a0));
        snd989_command(call, 0x19, 1);
    });
}
TMB_RESUMES(0x1bba68, 0x1bba84u);
TMB_WAITS(0x1bba68);

// void snd_SoundIsStillPlaying_CB(handle, callback, data): command 0x19 with the handle, not waited for.
TMB_ROUTINE(0x1bba90, "snd_SoundIsStillPlaying_CB", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bbab4, [&] {
        call.move(a3, a1);
        call.write<uint32_t>(call.sp(), call.reg(a0));
        call.move(t0, a2);
        snd989_command(call, 0x19, 1);
    });
}
TMB_RESUMES(0x1bba90, 0x1bbab4u);
TMB_WAITS(0x1bba90);

// int snd_IsSoundALooper(bank, sound): command 0x1a with both (2 words), waited for.
TMB_ROUTINE(0x1bbac0, "snd_IsSoundALooper", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendAndWait, 0x1bbae0, [&] {
        call.write<uint32_t>(call.sp(), call.reg(a0));
        call.write<uint32_t>(call.sp() + 4, call.reg(a1));
        snd989_command(call, 0x1a, 2);
    });
}
TMB_RESUMES(0x1bbac0, 0x1bbae0u);
TMB_WAITS(0x1bbac0);

// void snd_IsSoundALooper_CB(bank, sound, callback, data): command 0x1a with both, not waited for.
TMB_ROUTINE(0x1bbaf0, "snd_IsSoundALooper_CB", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bbb18, [&] {
        call.move(t0, a3);
        call.write<uint32_t>(call.sp(), call.reg(a0));
        call.move(a3, a2);
        call.write<uint32_t>(call.sp() + 4, call.reg(a1));
        snd989_command(call, 0x1a, 2);
    });
}
TMB_RESUMES(0x1bbaf0, 0x1bbb18u);
TMB_WAITS(0x1bbaf0);

// void snd_SetSoundVolPan(handle, vol, pan): command 0x1b with the three (3 words), not waited for, no callback.
// v0 is left holding vol (the original copies a1 through it).
TMB_ROUTINE(0x1bbb28, "snd_SetSoundVolPan", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bbb58, [&] {
        call.move(v0, a1);
        call.write<uint32_t>(call.sp(), call.reg(a0));
        call.write<uint32_t>(call.sp() + 8, call.reg(a2));
        call.write<uint32_t>(call.sp() + 4, call.reg(v0));
        snd989_command(call, 0x1b, 3);
        call.leave(a3, 0);
        call.leave(t0, 0);
    });
}
TMB_RESUMES(0x1bbb28, 0x1bbb58u);
TMB_WAITS(0x1bbb28);

// int snd_GetSoundOriginalPitch(bank, sound): command 0x1c with both (2 words), waited for.
TMB_ROUTINE(0x1bbb68, "snd_GetSoundOriginalPitch", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendAndWait, 0x1bbb88, [&] {
        call.write<uint32_t>(call.sp(), call.reg(a0));
        call.write<uint32_t>(call.sp() + 4, call.reg(a1));
        snd989_command(call, 0x1c, 2);
    });
}
TMB_RESUMES(0x1bbb68, 0x1bbb88u);
TMB_WAITS(0x1bbb68);

// void snd_GetSoundOriginalPitch_CB(bank, sound, callback, data): command 0x1c with both, not waited for.
TMB_ROUTINE(0x1bbb98, "snd_GetSoundOriginalPitch_CB", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bbbc0, [&] {
        call.move(t0, a3);
        call.write<uint32_t>(call.sp(), call.reg(a0));
        call.move(a3, a2);
        call.write<uint32_t>(call.sp() + 4, call.reg(a1));
        snd989_command(call, 0x1c, 2);
    });
}
TMB_RESUMES(0x1bbb98, 0x1bbbc0u);
TMB_WAITS(0x1bbb98);

// int snd_GetSoundCurrentPitch(handle): command 0x1d with the handle (1 word), waited for.
TMB_ROUTINE(0x1bbbd0, "snd_GetSoundCurrentPitch", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendAndWait, 0x1bbbec, [&] {
        call.write<uint32_t>(call.sp(), call.reg(a0));
        snd989_command(call, 0x1d, 1);
    });
}
TMB_RESUMES(0x1bbbd0, 0x1bbbecu);
TMB_WAITS(0x1bbbd0);

// void snd_GetSoundCurrentPitch_CB(handle, callback, data): command 0x1d with the handle, not waited for.
TMB_ROUTINE(0x1bbbf8, "snd_GetSoundCurrentPitch_CB", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bbc1c, [&] {
        call.move(a3, a1);
        call.write<uint32_t>(call.sp(), call.reg(a0));
        call.move(t0, a2);
        snd989_command(call, 0x1d, 1);
    });
}
TMB_RESUMES(0x1bbbf8, 0x1bbc1cu);
TMB_WAITS(0x1bbbf8);

// void snd_SetSoundPitch(handle, pitch): command 0x1e with both (2 words), not waited for, no callback.
TMB_ROUTINE(0x1bbc28, "snd_SetSoundPitch", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bbc50, [&] {
        call.leave(a3, 0);
        call.write<uint32_t>(call.sp(), call.reg(a0));
        call.write<uint32_t>(call.sp() + 4, call.reg(a1));
        snd989_command(call, 0x1e, 2);
        call.leave(t0, 0);
    });
}
TMB_RESUMES(0x1bbc28, 0x1bbc50u);
TMB_WAITS(0x1bbc28);

// void snd_SetSoundPitchBend(handle, bend): command 0x1f with both (2 words), not waited for, no callback.
TMB_ROUTINE(0x1bbc60, "snd_SetSoundPitchBend", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bbc88, [&] {
        call.leave(a3, 0);
        call.write<uint32_t>(call.sp(), call.reg(a0));
        call.write<uint32_t>(call.sp() + 4, call.reg(a1));
        snd989_command(call, 0x1f, 2);
        call.leave(t0, 0);
    });
}
TMB_RESUMES(0x1bbc60, 0x1bbc88u);
TMB_WAITS(0x1bbc60);

// void snd_SetSoundPitchModifier(handle, mod): command 0x20 with both (2 words), not waited for, no callback.
TMB_ROUTINE(0x1bbc98, "snd_SetSoundPitchModifier", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x20, 0x10, snd989_kSendNoWait, 0x1bbcc0, [&] {
        call.leave(a3, 0);
        call.write<uint32_t>(call.sp(), call.reg(a0));
        call.write<uint32_t>(call.sp() + 4, call.reg(a1));
        snd989_command(call, 0x20, 2);
        call.leave(t0, 0);
    });
}
TMB_RESUMES(0x1bbc98, 0x1bbcc0u);
TMB_WAITS(0x1bbc98);

// int snd_SetSoundParams(handle, mask, vol, pan, pitchMod, bend): command 0x21 with its six arguments (a0-a3, t0,
// t1 as words at sp..sp+0x14), waited for.
TMB_ROUTINE(0x1bbcd0, "snd_SetSoundParams", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x30, 0x20, snd989_kSendAndWait, 0x1bbd00, [&] {
        const uint32_t sp = call.sp();
        call.write<uint32_t>(sp, call.reg(a0));
        call.write<uint32_t>(sp + 4, call.reg(a1));
        call.write<uint32_t>(sp + 8, call.reg(a2));
        call.write<uint32_t>(sp + 0xc, call.reg(a3));
        call.write<uint32_t>(sp + 0x10, call.reg(t0));
        call.write<uint32_t>(sp + 0x14, call.reg(t1));
        snd989_command(call, 0x21, 6);
    });
}
TMB_RESUMES(0x1bbcd0, 0x1bbd00u);
TMB_WAITS(0x1bbcd0);

// void snd_SetSoundParams_A(handle, mask, vol, pan, pitchMod, bend): snd_SetSoundParams_CB with no callback (t2, t3
// = 0), by a tail jump.
TMB_ROUTINE(0x1bbd10, "snd_SetSoundParams_A", calls, none)
{
    using namespace snd989_regs;
    call.leave(t2, 0);
    call.leave(t3, 0);
    call.jumpGuest(snd989_kSetSoundParamsCB);
}
TMB_WAITS(0x1bbd10);

// void snd_SetSoundParams_CB(handle, mask, vol, pan, pitchMod, bend, callback, data): command 0x21 with the first six
// (words at sp..sp+0x14), not waited for, callback t2 and data t3. v0 is left holding pan (a3 copied through it).
TMB_ROUTINE(0x1bbd20, "snd_SetSoundParams_CB", calls, none)
{
    using namespace snd989_regs;
    snd989_wrap(call, 0x30, 0x20, snd989_kSendNoWait, 0x1bbd5c, [&] {
        const uint32_t sp = call.sp();
        call.move(v0, a3);
        call.write<uint32_t>(sp, call.reg(a0));
        call.move(a3, t2);
        call.write<uint32_t>(sp + 0x10, call.reg(t0));
        call.write<uint32_t>(sp + 4, call.reg(a1));
        call.move(t0, t3);
        call.write<uint32_t>(sp + 8, call.reg(a2));
        call.write<uint32_t>(sp + 0xc, call.reg(v0));
        call.write<uint32_t>(sp + 0x14, call.reg(t1));
        snd989_command(call, 0x21, 6);
    });
}
TMB_RESUMES(0x1bbd20, 0x1bbd5cu);
TMB_WAITS(0x1bbd20);
