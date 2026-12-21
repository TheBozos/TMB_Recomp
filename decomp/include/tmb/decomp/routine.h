// TMB decompilation: a decompiled routine, bound to the guest address of the recompiled one it replaces
// (decomp/README.md). The harness is Dark Cloud's (its decomp/ on TheBozos/DC_Recomp), renamed.
//
//   TMB_ROUTINE(0x1dc9c8, "vu0CopyVector__FPfPf", leaf, none)
//   {
//       *call.quad(0) = *call.quad(1);
//   }
//
// The body sees `call` (tmb::decomp::Call: the arguments, the results; `from`, where it starts). Returning to the
// caller is done for it. The address is what tools/tmb_overrides_list.py reads to make the routine an external of the
// generated code, so it must be written as a literal in the macro.
#pragma once

#include "tmb/decomp/guest.h"
#include "bozo/runtime_api.h"

#include <cstddef>
#include <functional>
#include <memory>
#include <cstdint>
#include <string>

struct Runtime;
namespace bozo::port
{
    class Registry;
}
namespace bozo::decomp
{
    struct Binding;
}

namespace tmb::decomp
{
    // What the routine does besides RAM and its results, for the differential check (decomp/core/install.cpp).
    enum class Kind
    {
        leaf,  // touches only RAM/scratchpad and registers; calls nothing (its loops may have checkpoints)
        calls, // calls other routines (natively, or guest code through Call::callGuest), at the original's call sites
        probe, // no C++ yet: bound to count its calls (TMB_PROBE), the recompiled original runs
    };
    // What the routine returns: the result registers a caller reads after it (the others are temporaries).
    enum class Result
    {
        none, // void
        v0,   // an int or a pointer (v0; v1 stays a temporary)
        f0,   // a float
    };

    struct Routine
    {
        uint32_t address;
        const char *symbol;
        Kind kind;
        Result result;
        void (*body)(const Call &call);
        Routine *next;
        // The labels the routine runs on from after a stop inside it (TMB_RESUMES): call.from is one of them.
        const uint32_t *resumes = nullptr;
        uint32_t resumeCount = 0;
        // It waits for a frame (TMB_WAITS): never checked, its check's side can make no stop to let one come.
        bool waits = false;
        // The port replaces it outright (TMB_REPLACED: its native renderer's, math's and particles' overrides), or
        // BozoEngine answers it by name (its kernel calls, its libm and libc): never bound, the original's code written
        // out all the same.
        bool replaced = false;
        // A function the port overrides, lifted (TMB_PORT_ORIGINAL, tools/tmb_decomp_lift.py): the original the port's
        // own calls run (tmb::original) while the port answers it, else bound as any routine (an override the port
        // registers only in some builds or settings).
        bool portOriginal = false;
        // One of BozoEngine's shared library routines bound here (TMB_SHARED, install.cpp): it runs in place of `body`.
        const bozo::decomp::Binding *shared = nullptr;
    };

    // A function one of BozoEngine's shared library routines binds (docs/specs/shared-decomp.md in BozoEngine):
    // tools/tmb_decomp_lift.py lists them in src/lifted/shared.cpp instead of lifting them, and install.cpp binds the
    // engine's routine there (bindShared on the ELF's original image), which must find exactly these.
    struct SharedExpect
    {
        uint32_t address;
        uint32_t size;
        const char *symbol;
        Kind kind;           // the generated code's, as the lifter would have written it (the check runs it so)
        const char *routine; // the shared routine's name (SHARED_ROUTINE)
        const uint32_t *resumes = nullptr; // its labels, game addresses (SHARED_RESUMES: entry + offset)
        uint32_t resumeCount = 0;
        bool waits = false; // TMB_WAITS's equivalent: its calls can wait (the lifter's analysis), or SHARED_WAITS
        SharedExpect *next = nullptr;
    };
    struct AddSharedExpect
    {
        explicit AddSharedExpect(SharedExpect &expect);
    };
    struct MarkSharedWaits
    {
        explicit MarkSharedWaits(SharedExpect &expect) { expect.waits = true; }
    };
    struct AddSharedExpectResumes
    {
        template <size_t N>
        AddSharedExpectResumes(SharedExpect &expect, const uint32_t (&labels)[N])
        {
            expect.resumes = labels;
            expect.resumeCount = static_cast<uint32_t>(N);
        }
    };
    // The generated code's bozo_tail_call sites in those functions (the function's entry, the target) and its native
    // patch sites there (src/lifted/shared.cpp).
    struct SharedSite
    {
        uint32_t at;
        uint32_t target;
    };
    extern const SharedSite kSharedTailCalls[];
    extern const size_t kSharedTailCallCount;
    extern const uint32_t kSharedPatched[];
    extern const size_t kSharedPatchedCount;

    // Every TMB_ROUTINE adds itself here before main().
    struct Add
    {
        explicit Add(Routine &routine);
    };
    struct MarkWaits
    {
        explicit MarkWaits(Routine &routine) { routine.waits = true; }
    };
    struct MarkPortOriginal
    {
        explicit MarkPortOriginal(Routine &routine) { routine.portOriginal = true; }
    };
    struct MarkReplaced
    {
        explicit MarkReplaced(Routine &routine) { routine.replaced = true; }
    };
    struct AddResumes
    {
        template <size_t N>
        AddResumes(Routine &routine, const uint32_t (&labels)[N])
        {
            routine.resumes = labels;
            routine.resumeCount = static_cast<uint32_t>(N);
        }
    };

    // Binds every decompiled routine (tmb_headless.cpp and tmb_window.cpp call it after the port's own overrides and
    // the generated tables, before the host's set-up). TMB_DECOMP=off leaves the recompiled routines in place (the
    // externals stay: a check that the binding itself changes nothing); TMB_DECOMP=check runs both on the same state at
    // sampled calls and compares; TMB_DECOMP=none binds nothing (the baseline).
    // `elf`: the game's executable, whose original bytes BozoEngine's shared routines are bound from.
    void install(Runtime &rt, bozo::port::Registry &registry, const std::string &elf);
    // TMB_DECOMP=on or check: the decompiled routines run.
    bool running();
    // Native state outside guest RAM that the game's calls change (the port's renderer records): the check keeps it
    // before its decompiled side and puts it back before the original runs, as it does the libraries' state. `save`
    // returns a copy, `restore` puts one back (registered by the player, which owns the port's state).
    struct NativeState
    {
        std::function<std::shared_ptr<void>()> save;
        std::function<void(const std::shared_ptr<void> &)> restore;
    };
    void addNativeState(NativeState state);
}

#define TMB_DECOMP_CAT2(a, b) a##b
#define TMB_DECOMP_CAT(a, b) TMB_DECOMP_CAT2(a, b)
#define TMB_ROUTINE(address, symbol, kind, result)                                                                     \
    static void TMB_DECOMP_CAT(tmb_routine_, address)(const ::tmb::decomp::Call &call);                                \
    static ::tmb::decomp::Routine TMB_DECOMP_CAT(tmb_routine_entry_, address){                                         \
        address, symbol, ::tmb::decomp::Kind::kind, ::tmb::decomp::Result::result,                                     \
        &TMB_DECOMP_CAT(tmb_routine_, address), nullptr};                                                              \
    static ::tmb::decomp::Add TMB_DECOMP_CAT(tmb_routine_add_, address){TMB_DECOMP_CAT(tmb_routine_entry_, address)}; \
    static void TMB_DECOMP_CAT(tmb_routine_, address)([[maybe_unused]] const ::tmb::decomp::Call &call)

// The labels inside a routine where the thread runs on after a stop inside it, each one bound (as an override at that
// pc, which the dispatcher prefers to the original's resume entry) to the routine again with call.from = the label:
// the return address of each of its calls, and the head of each loop whose back edge has a checkpoint. Written after
// the routine's body, on one line (tools/tmb_overrides_list.py reads the addresses).
#define TMB_RESUMES(address, ...)                                                                                      \
    static const uint32_t TMB_DECOMP_CAT(tmb_resumes_, address)[] = {__VA_ARGS__};                                     \
    static ::tmb::decomp::AddResumes TMB_DECOMP_CAT(tmb_resumes_add_, address){                                       \
        TMB_DECOMP_CAT(tmb_routine_entry_, address), TMB_DECOMP_CAT(tmb_resumes_, address)}

// A routine that waits for a frame (a call that spins until a vsync handler ends it): the check runs it as the on
// mode does and counts it skipped. Written after the routine, like its labels.
#define TMB_WAITS(address)                                                                                             \
    static ::tmb::decomp::MarkWaits TMB_DECOMP_CAT(tmb_waits_, address){TMB_DECOMP_CAT(tmb_routine_entry_, address)}

// A routine the port replaces with its own override (one that never runs the original), or one BozoEngine answers
// itself by its name: the original's code all the same, never bound. The install stops on a routine the port or the
// engine answers that has no such mark, and on a mark neither answers (each a mistake in the address).
#define TMB_PORT_ORIGINAL(address)                                                                                     \
    static ::tmb::decomp::MarkPortOriginal TMB_DECOMP_CAT(tmb_port_original_, address){                                \
        TMB_DECOMP_CAT(tmb_routine_entry_, address)}

#define TMB_REPLACED(address)                                                                                          \
    static ::tmb::decomp::MarkReplaced TMB_DECOMP_CAT(tmb_replaced_, address){                                        \
        TMB_DECOMP_CAT(tmb_routine_entry_, address)}

// A routine not decompiled yet, bound only to count its calls in a check run (what a reference covers).
#define TMB_PROBE(address, symbol)                                                                                     \
    static ::tmb::decomp::Routine TMB_DECOMP_CAT(tmb_routine_entry_, address){                                         \
        address, symbol, ::tmb::decomp::Kind::probe, ::tmb::decomp::Result::none, nullptr, nullptr};                   \
    static ::tmb::decomp::Add TMB_DECOMP_CAT(tmb_routine_add_, address){TMB_DECOMP_CAT(tmb_routine_entry_, address)}

// A function BozoEngine's shared routine `routine` binds (src/lifted/shared.cpp, written by tools/tmb_decomp_lift.py):
// the entry, the extent, the symbol and the generated code's kind. tools/tmb_overrides_list.py reads the address.
#define TMB_SHARED(address, size, symbol, kind, routine)                                                               \
    static ::tmb::decomp::SharedExpect TMB_DECOMP_CAT(tmb_shared_, address){                                           \
        address, size, symbol, ::tmb::decomp::Kind::kind, routine};                                                    \
    static ::tmb::decomp::AddSharedExpect TMB_DECOMP_CAT(tmb_shared_add_, address){TMB_DECOMP_CAT(tmb_shared_, address)}
// Its labels (the shared routine's SHARED_RESUMES, as game addresses): externals like TMB_RESUMES'.
#define TMB_SHARED_RESUMES(address, ...)                                                                               \
    static const uint32_t TMB_DECOMP_CAT(tmb_shared_resumes_, address)[] = {__VA_ARGS__};                              \
    static ::tmb::decomp::AddSharedExpectResumes TMB_DECOMP_CAT(tmb_shared_resumes_add_, address){                    \
        TMB_DECOMP_CAT(tmb_shared_, address), TMB_DECOMP_CAT(tmb_shared_resumes_, address)}
#define TMB_SHARED_WAITS(address)                                                                                      \
    static ::tmb::decomp::MarkSharedWaits TMB_DECOMP_CAT(tmb_shared_waits_, address){TMB_DECOMP_CAT(tmb_shared_, address)}
