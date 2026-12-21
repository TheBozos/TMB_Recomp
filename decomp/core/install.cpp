// TMB decompilation: binding the decompiled routines, and the differential check (decomp/README.md).
#include "tmb/decomp/routine.h"
#include "tmb/decomp/blocks.h"
#include "tmb_original.h"

#include "bozo/decomp/shared.h"
#include "bozo/ee/dispatcher.h"
#include "bozo/libs/libraries.h"
#include "bozo/port.h"
#include "bozo/recomp.h"
#include "bozo/runtime_api.h"
#include "bozo/runtime.h"
#include "bozo/state.h"

#include <algorithm>
#include <atomic>
#include <cinttypes>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <iterator>
#include <map>
#include <memory>
#include <mutex>
#include <set>
#include <chrono>
#include <string>
#include <thread>
#include <unordered_map>
#include <vector>

// The main image's external table (the recompiler's tmb_table.cpp: what FreeHost::setUp binds by name).
extern const BozoExternalEntry tmb_external_table[];
extern const size_t tmb_external_count;
// The main image's generated functions (the recompiler's tmb_table.cpp).
extern const BozoFunctionEntry tmb_function_table[];
extern const size_t tmb_function_count;
// Every generated function's range (the recompiler's tmb_table.cpp): the candidates BozoEngine's shared routines bind at.
extern const BozoResumeEntry tmb_resume_table[];
extern const size_t tmb_resume_count;

namespace tmb::decomp
{
    namespace
    {
        std::vector<NativeState> g_nativeStates; // addNativeState
        Routine *g_routines = nullptr;

        enum class Mode
        {
            on,    // the decompiled routines run
            off,   // bound, but each calls the recompiled original (the binding alone must change nothing)
            check, // both run on the same state at sampled calls; the original's outcome is kept
        };
        Mode g_mode = Mode::on;

        struct Bound
        {
            Routine *routine;
            RecompiledFunction original;
            RecompiledFunction originalResume = nullptr; // the original's resume entry (it runs on from ctx->pc)
            uint64_t calls = 0, checked = 0, skipped = 0, failed = 0, resumed = 0;
            bool skip = false;
            // Its entry bound (false: a TMB_PORT_ORIGINAL the port answers; only its labels are, where the original the
            // port's override ran through tmb::original runs on after a stop).
            bool entry = true;
            bool trace = false; // TMB_DECOMP_SKIP: the original runs, as with TMB_DECOMP=off (to find a routine by halves)
        };
        std::vector<Bound> g_bound; // sorted by address
        // The routines the port replaces (TMB_REPLACED) that have a generated function: the port's own calls of the
        // original run them (tmb::original) with TMB_DECOMP=on.
        std::vector<std::pair<Routine *, RecompiledFunction>> g_replaced;
        struct Label
        {
            uint32_t pc;
            size_t bound; // index in g_bound
        };
        std::vector<Label> g_labels; // every TMB_RESUMES label, sorted
        Bound *find(uint32_t address)
        {
            auto it = std::lower_bound(g_bound.begin(), g_bound.end(), address,
                                       [](const Bound &b, uint32_t a) { return b.routine->address < a; });
            return it != g_bound.end() && it->routine->address == address ? &*it : nullptr;
        }
        void entry(uint8_t *ram, R5900Context *ctx, Runtime *rt);
        // The routine callGuest can run directly at an address (on mode): one whose function-table entry is entry()
        // itself (no port's override there, asked at the first call, once every override is in), else null. A
        // direct-mapped cache over find(), asked at every call between routines (Dark Cloud's `resident`).
        Bound *direct(uint32_t address, Runtime *rt)
        {
            struct Cached
            {
                uint32_t address;
                Bound *bound;
            };
            static Cached cache[4096] = {};
            Cached &c = cache[(address >> 2) & 4095];
            if (c.address != address)
            {
                Bound *b = find(address);
                c = Cached{address, b && b->entry && !b->skip && rt->functions.override(address) == &entry ? b : nullptr};
            }
            return c.bound;
        }
        void finish(const Call &call)
        {
            call.ctx->pc = call.ctx->r[31].uw[0];
        }

        // ---- BozoEngine's shared library routines (its docs/specs/shared-decomp.md) ---------------------------------
        // Bound like any routine (TMB_SHARED, install below); each runs through bozo::decomp::Call, whose port hooks are
        // TMB's own Call machinery: the same checkpoints, guest calls (on the check's copies too), jumps and tail calls
        // as a lifted routine makes.
        SharedExpect *g_sharedExpect = nullptr;
        std::vector<bozo::decomp::Binding> g_sharedBindings; // never resized once routines point into it
        std::vector<std::unique_ptr<Routine>> g_sharedRoutines;
        std::vector<std::vector<uint32_t>> g_sharedResumes;
        std::set<uint32_t> g_portOverrides; // direct tail calls' callees the port overrides: their original runs

        class TmbPort final : public bozo::decomp::Port
        {
            static Call tmb(const bozo::decomp::Call &c) { return Call{c.ram, c.ctx, c.rt, c.from}; }
            static bool carry(const bozo::decomp::Call &c, const Call &t, bool result)
            {
                if (t.jumped)
                    c.jumped = true;
                return result;
            }

        public:
            bool checkpoint(const bozo::decomp::Call &c, uint32_t cycles, uint32_t pc) override
            {
                return bozo::checkpoint(c.ram, c.ctx, c.rt, cycles, pc);
            }
            bool callGuest(const bozo::decomp::Call &c, uint32_t cycles, uint32_t callee, uint32_t site) override
            {
                const Call t = tmb(c);
                return carry(c, t, t.callGuest(cycles, callee, site));
            }
            // As the lifter writes the generated code's tail calls: bozo_tail_call is Call::tailGuest; a direct call of the
            // callee's generated function is jumpGuest, or jumpOriginal past an override of the port's there.
            bool tailCall(const bozo::decomp::Call &c, uint32_t callee, bozo::decomp::TailForm form) override
            {
                const Call t = tmb(c);
                if (form == bozo::decomp::TailForm::dispatcher)
                    return carry(c, t, t.tailGuest(callee));
                return carry(c, t, g_portOverrides.count(callee) ? t.jumpOriginal(callee) : t.jumpGuest(callee));
            }
            bool jumpGuest(const bozo::decomp::Call &c, uint32_t callee) override
            {
                const Call t = tmb(c);
                return carry(c, t, t.jumpGuest(callee));
            }
            // The lifted code keeps the generated code's bozo_jump and bozo_native_instruction as they are.
            bool jump(const bozo::decomp::Call &c, uint32_t target) override { return bozo_jump(c.ram, c.ctx, c.rt, target); }
            bool native(const bozo::decomp::Call &c, uint32_t pc) override
            {
                return bozo_native_instruction(c.ram, c.ctx, c.rt, pc);
            }
            // wrote: nothing (TMB's native blocks are reached through g_nativeAt, not copied); syscall, COP0, interrupts,
            // I/O and VU0 control: the engine's defaults, as the generated code calls them.
        };
        TmbPort g_port;

        // A routine's body: TMB's C++, or the shared routine bound there.
        void invoke(const Routine &r, const Call &call)
        {
            // The typed state's accessors (smalldata.h) reach the memory this call runs on (the check's copy too).
            struct Memory
            {
                uint8_t *was = g_ram;
                ~Memory() { g_ram = was; }
            } memory;
            g_ram = call.ram;
            if (!r.shared)
                return r.body(call);
#ifdef TMB_DECOMP_CENSUS
            // The census's allocations: what each C++ new returned, its size and its caller.
            struct Allocation
            {
                const Routine &r;
                const Call &call;
                uint32_t size = 0, caller = 0;
                Allocation(const Routine &r, const Call &call) : r(r), call(call)
                {
                    if (r.address == 0x21acd0u) // __builtin_new
                        size = call.reg(4), caller = call.reg(31);
                }
                ~Allocation()
                {
                    if (caller)
                        census::allocation(call.reg(2), size, caller);
                }
            } allocation(r, call);
#endif
            bozo::decomp::Call c; // (not an aggregate: its write batch is private)
            c.ram = call.ram, c.ctx = call.ctx, c.rt = call.rt, c.port = &g_port, c.binding = r.shared, c.from = call.from;
            r.shared->routine->body(c);
            c.flushWrites();
            if (c.jumped)
                call.jumped = true;
        }

        // A call of `callee` as the dispatcher finds it (the engine's services reach the native blocks through the
        // memory's resolver: blocks.cpp).
        void dispatch(uint8_t *ram, R5900Context *ctx, Runtime *rt, uint32_t callee, uint64_t)
        {
            bozo_call_indirect(ram, ctx, rt, callee);
        }

        [[noreturn]] void fault(const char *what, uint32_t address, uint32_t pc)
        {
            std::fprintf(stderr, "[tmb:decomp] %s 0x%06x: came back at 0x%08x, not its return address\n", what, address, pc);
            std::fflush(stderr);
            std::abort();
        }

        // The disc library's drive and stream, as a save state keeps them (BozoEngine libraries_state.cpp): not its
        // DiscImage, whose copy would close the disc's file as it went (sceCdRead failing from then on).
        struct CdDrive
        {
            std::map<int32_t, bozo::libs::CdState::File> files;
            int32_t nextFile;
            bool initialized, callbackConfigured, streaming, paused;
            int32_t error;
            uint64_t readEnd, produced, producedAt;
            uint32_t readBytes, callback, callbackGp, callbackStack, ringSectors, banks, iopBuffer, streamLbn, delivered,
                pendingSectors, pendingBuffer, pendingError, head;

            explicit CdDrive(const bozo::libs::CdState &c)
                : files(c.files), nextFile(c.nextFile), initialized(c.initialized),
                  callbackConfigured(c.callbackConfigured), streaming(c.streaming), paused(c.paused), error(c.error),
                  readEnd(c.readEnd), produced(c.produced), producedAt(c.producedAt), readBytes(c.readBytes),
                  callback(c.callback), callbackGp(c.callbackGp), callbackStack(c.callbackStack),
                  ringSectors(c.ringSectors), banks(c.banks), iopBuffer(c.iopBuffer), streamLbn(c.streamLbn),
                  delivered(c.delivered), pendingSectors(c.pendingSectors), pendingBuffer(c.pendingBuffer),
                  pendingError(c.pendingError), head(c.head)
            {
            }
            void restore(bozo::libs::CdState &c) const
            {
                c.files = files, c.nextFile = nextFile, c.initialized = initialized;
                c.callbackConfigured = callbackConfigured, c.streaming = streaming, c.paused = paused, c.error = error;
                c.readEnd = readEnd, c.produced = produced, c.producedAt = producedAt, c.readBytes = readBytes;
                c.callback = callback, c.callbackGp = callbackGp, c.callbackStack = callbackStack;
                c.ringSectors = ringSectors, c.banks = banks, c.iopBuffer = iopBuffer, c.streamLbn = streamLbn;
                c.delivered = delivered, c.pendingSectors = pendingSectors, c.pendingBuffer = pendingBuffer;
                c.pendingError = pendingError, c.head = head;
            }
        };
        // The check's reference side: the original from the routine's entry, or from `from` (one of its labels) to the
        // routine's return; false when it came back elsewhere than `ra` (a resumed one's return address is in its frame:
        // the decompiled side's is used).
        bool runOriginal(const Bound &b, uint8_t *ram, R5900Context *ctx, Runtime *rt, uint32_t from, uint32_t ra)
        {
            if (b.routine->kind != Kind::calls && from == 0)
            {
                b.original(ram, ctx, rt); // a leaf has no checkpoint: run in place
                return true;
            }
            R5900Context copy(*ctx);
            copy.cycleLimit = ~0ull;
            copy.leaving = 0;
            copy.pc = from ? from : b.routine->address;
            (from ? b.originalResume : b.original)(ram, &copy, rt);
            if (copy.leaving)
                fault("guest code at", from ? from : b.routine->address, copy.pc);
            const uint64_t limit = ctx->cycleLimit;
            const uint32_t outcall = ctx->outcall, noStop = ctx->noStop, inPlace = ctx->inPlace, stopDue = ctx->stopDue,
                           leaving = ctx->leaving;
            *ctx = copy;
            ctx->cycleLimit = limit;
            ctx->outcall = outcall;
            ctx->noStop = noStop;
            ctx->inPlace = inPlace;
            ctx->stopDue = stopDue;
            ctx->leaving = leaving;
            return ctx->pc == ra;
        }
        bool g_noStops = false; // the check's decompiled side runs: its checkpoints only charge, its guest calls on copies
        int g_depth = 0;      // decompiled routines running (one inside another's GuestCall)
        const bool g_outerOnly = std::getenv("TMB_DECOMP_OUTER") != nullptr; // check the outermost routine only
        int g_reference = 0;  // the check's original running: the routines it calls run their originals too

        // ---- The differential check -------------------------------------------------------------------------------
        // At a sampled call: the state before (RAM, scratchpad, registers) is kept; the decompiled routine runs and its
        // outcome is kept; the state is put back and the recompiled original runs; the two outcomes are compared. The
        // run goes on from the original's outcome, so a check run is the reference run, only slower.
        //
        // Compared: all of RAM and the scratchpad except the stack below the caller's sp (dead once the routine has
        // returned: the original's frame, which the decompiled routine has no reason to reproduce); every general and
        // floating-point register, all 128 bits of the GPRs, HI/LO and FCR31; the return (pc = ra); the EE time charged
        // (cycles, checkpoints). The temporaries too, dead by the ABI after a call: a later routine may still spill a
        // dead register into memory (seen: a2 after sceVu0CopyVector, stored into a stack slot of the main thread at
        // 0x1fff4c8 that nothing reads), so a routine that leaves one otherwise makes a run differ from the reference by
        // a word, and the RAM hash is no longer a proof. A routine sets the temporaries the original leaves with
        // Call::leave, apart from its reading code. VU0's registers and flags are counted apart: no spill of them has
        // been seen, and the game clears VU0's sticky flags before it reads them.
        constexpr uint32_t kFlatSize = bozo::kScratchpadInFlat + bozo::kScratchpadSize;
        constexpr uint32_t kDeadStack = 0x10000u; // how far below the caller's sp a routine's frame may reach
        std::unique_ptr<uint8_t[]> g_before, g_decompiled;
        uint64_t g_tempDiffs = 0;
        uint32_t g_reportsLeft = std::getenv("TMB_DECOMP_REPORTS") ? std::atoi(std::getenv("TMB_DECOMP_REPORTS")) : 40;

        bool g_every = false; // TMB_DECOMP_EVERY=1: check every call, not a sample

        // The first 64 calls, then every 256th up to 1,000 checks, then every 65,536th: each check copies all of RAM
        // three times, and the hottest routines are called millions of times a run. Inside another decompiled routine
        // (most of them, under the loops that are decompiled too): until 8 checks (calls inside another's check do not
        // count: there it cannot be checked), then every 65,536th call.
        bool sampled(const Bound &b, bool nested)
        {
            if (g_every)
                return true;
            if (nested)
                return b.checked + b.skipped < 8 || (b.calls & 65535u) == 0;
            if (b.calls <= 64)
                return true;
            return b.checked + b.skipped < 1000 ? (b.calls & 255u) == 0 : (b.calls & 65535u) == 0;
        }

        bool sameMemory(const uint8_t *a, const uint8_t *b, uint32_t sp, uint32_t &where)
        {
            const uint32_t deadLow = sp > kDeadStack ? sp - kDeadStack : 0u;
            auto differ = [&](uint32_t from, uint32_t to) {
                if (from >= to || std::memcmp(a + from, b + from, to - from) == 0)
                    return false;
                for (where = from; a[where] == b[where]; ++where) {}
                return true;
            };
            const uint32_t spLow = std::min(deadLow, bozo::kRamSize), spHigh = std::min(sp, bozo::kRamSize);
            return !differ(0, spLow) && !differ(spHigh, kFlatSize);
        }

        void report(const Bound &b, const char *what, uint64_t original, uint64_t decompiled)
        {
            if (g_reportsLeft == 0)
                return;
            --g_reportsLeft;
            std::fprintf(stderr, "[tmb:decomp] MISMATCH %s @0x%06x call %" PRIu64 ": %s original 0x%" PRIx64 " decompiled 0x%" PRIx64 "\n",
                         b.routine->symbol, b.routine->address, b.calls, what, original, decompiled);
        }

        // A check runs both sides to their return with no stop: a routine that waits for an event (an interrupt,
        // another thread) spins there for ever. The watch names it after two minutes and ends the run (mark it
        // TMB_WAITS).
        std::atomic<const Bound *> g_checking{nullptr};
        std::atomic<int64_t> g_checkSince{0};
        int64_t nowMs()
        {
            using namespace std::chrono;
            return duration_cast<milliseconds>(steady_clock::now().time_since_epoch()).count();
        }
        void watchChecks()
        {
            static std::once_flag once;
            std::call_once(once, [] {
                std::thread([] {
                    for (;;)
                    {
                        std::this_thread::sleep_for(std::chrono::seconds(5));
                        const Bound *b = g_checking.load();
                        if (b && nowMs() - g_checkSince.load() > 120000 && b == g_checking.load())
                        {
                            std::fprintf(stderr, "[tmb:decomp] the check of %s (0x%06x) has run for two minutes: "
                                                 "it waits (TMB_WAITS)\n",
                                         b->routine->symbol, b->routine->address);
                            std::fflush(stderr);
                            std::_Exit(3);
                        }
                    }
                }).detach();
            });
        }
        struct Checking
        {
            explicit Checking(const Bound &b) { watchChecks(), g_checkSince = nowMs(), g_checking = &b; }
            ~Checking() { g_checking = nullptr; }
        };

        void check(Bound &b, uint8_t *ram, R5900Context *ctx, Runtime *rt, uint32_t from)
        {
            const Checking checking(b);
            if (!g_before)
            {
                g_before.reset(new uint8_t[kFlatSize]);
                g_decompiled.reset(new uint8_t[kFlatSize]);
            }
            std::memcpy(g_before.get(), ram, kFlatSize);
            R5900Context *before = new R5900Context(*ctx);
            // The native state the game's calls move outside RAM, rolled back with the rest: rand's sequence, the
            // game's heap, the disc library's, the memory card library's (the cards, the pending operation's result
            // sceMcSync hands over, open files), the IOP heap. (TMB's sound driver state is not rolled back yet: a
            // routine whose calls reach it is checked by the on run's hashes only.)
            bozo::libs::Libraries &libraries = bozo::port::libraries(rt);
            const bozo::libs::Rand randBefore = libraries.rand;
            const bozo::libs::Heap heapBefore = libraries.heap;
            const bozo::libs::McState mcBefore = libraries.mc;
            const bozo::libs::SifState sifBefore = libraries.sif; // the IOP heap and the DMA ids (sendToIOP's)
            const bozo::libs::PadState padBefore = libraries.pad;  // the pads' frame and state counters (inputUpdate's)
            const CdDrive cdBefore(libraries.cd);
            std::vector<std::shared_ptr<void>> nativeBefore;
            for (const NativeState &n : g_nativeStates)
                nativeBefore.push_back(n.save());
            const uint64_t limit = ctx->cycleLimit;
            ctx->cycleLimit = ~0ull;
            g_noStops = true;
            const Call decompiledCall{ram, ctx, rt, from};
            invoke(*b.routine, decompiledCall);
            g_noStops = false;
            ctx->cycleLimit = limit;
            const uint64_t randDecompiled = libraries.rand.state;
            libraries.rand = randBefore;
            libraries.heap = heapBefore;
            libraries.mc = mcBefore;
            libraries.sif = sifBefore;
            libraries.pad = padBefore;
            cdBefore.restore(libraries.cd);
            for (size_t i = 0; i < g_nativeStates.size(); ++i)
                g_nativeStates[i].restore(nativeBefore[i]);
            if (ctx->leaving)
                fault("the check's decompiled side of", b.routine->address, ctx->pc);
            if (!decompiledCall.jumped)
                finish(decompiledCall);
            std::memcpy(g_decompiled.get(), ram, kFlatSize);
            R5900Context *decompiled = new R5900Context(*ctx);

            std::memcpy(ram, g_before.get(), kFlatSize);
            *ctx = *before;
            ++g_reference;
            const bool returned = runOriginal(b, ram, ctx, rt, from, from ? decompiled->pc : before->r[31].uw[0]);
            --g_reference;
            if (from && !returned)
            {
                report(b, "resumed: pc", ctx->pc, decompiled->pc);
                ++b.failed;
                delete before;
                delete decompiled;
                return;
            }
            if (ctx->leaving || (!from && ctx->pc != before->r[31].uw[0]))
            {
                ++b.skipped; // the original left on an event due: nothing comparable (the run goes on from it)
                delete before;
                delete decompiled;
                return;
            }
            ++b.checked;
            bool ok = true;
            const uint32_t sp = decompiled->r[29].uw[0]; // the caller's: a resumed routine's frame is dead too
            uint32_t where = 0;
            if (!sameMemory(ram, g_decompiled.get(), sp, where))
            {
                uint32_t o = 0, d = 0;
                std::memcpy(&o, ram + (where & ~3u), 4);
                std::memcpy(&d, g_decompiled.get() + (where & ~3u), 4);
                char what[64];
                std::snprintf(what, sizeof what, "memory at 0x%08x", where & ~3u);
                report(b, what, o, d);
                ok = false;
            }
            for (int r = 1; r < 32; ++r)
                for (int half = 0; half < 2; ++half)
                    if (r != 26 && r != 27 && ctx->r[r].ud[half] != decompiled->r[r].ud[half])
                    {
                        char what[48];
                        std::snprintf(what, sizeof what, "r%d.ud[%d] (ra 0x%x)", r, half, before->r[31].uw[0]);
                        report(b, what, ctx->r[r].ud[half], decompiled->r[r].ud[half]);
                        ok = false;
                    }
            for (int f = 0; f < 32; ++f)
                if (ctx->fu[f] != decompiled->fu[f])
                {
                    char what[48];
                    std::snprintf(what, sizeof what, "f%d (ra 0x%x)", f, before->r[31].uw[0]);
                    report(b, what, ctx->fu[f], decompiled->fu[f]);
                    ok = false;
                }
            if (ctx->hi != decompiled->hi || ctx->lo != decompiled->lo || ctx->hi1 != decompiled->hi1 ||
                ctx->lo1 != decompiled->lo1)
                report(b, "hi/lo", ctx->lo, decompiled->lo), ok = false;
            if (ctx->fcr31 != decompiled->fcr31)
                report(b, "fcr31", ctx->fcr31, decompiled->fcr31), ok = false;
            if (ctx->pc != decompiled->pc)
                report(b, "pc", ctx->pc, decompiled->pc), ok = false;
            if (libraries.rand.state != randDecompiled)
                report(b, "rand", libraries.rand.state, randDecompiled), ok = false;
            if (ctx->cycles != decompiled->cycles)
                report(b, "cycles", ctx->cycles, decompiled->cycles), ok = false;
            if (ctx->checkpoints != decompiled->checkpoints)
                report(b, "checkpoints", ctx->checkpoints, decompiled->checkpoints), ok = false;
            if (!ok)
                ++b.failed;
            g_tempDiffs += std::memcmp(ctx->vu0_vf, decompiled->vu0_vf, sizeof ctx->vu0_vf) != 0 ||
                           std::memcmp(&ctx->vu0_acc, &decompiled->vu0_acc, sizeof ctx->vu0_acc) != 0 ||
                           ctx->vu0_q_bits != decompiled->vu0_q_bits || ctx->vu0_status != decompiled->vu0_status ||
                           ctx->vu0_mac != decompiled->vu0_mac || ctx->vu0_clip_flags != decompiled->vu0_clip_flags;
            delete before;
            delete decompiled;
        }

        // Every decompiled routine is reached here: the runtime sets ctx->pc to the address called before an override
        // runs (bozo/runtime.h, FunctionTable).
        void run(Bound *b, uint32_t from, uint8_t *ram, R5900Context *ctx, Runtime *rt);
        void entry(uint8_t *ram, R5900Context *ctx, Runtime *rt)
        {
            Bound *b = find(ctx->pc);
            if (!b)
            {
                std::fprintf(stderr, "[tmb:decomp] 0x%06x entered with no routine bound there\n", ctx->pc);
                std::abort();
            }
            run(b, 0, ram, ctx, rt);
        }
        // A stop inside a routine (one of its TMB_RESUMES labels): the dispatcher runs the thread on here.
        void resume(uint8_t *ram, R5900Context *ctx, Runtime *rt)
        {
            const uint32_t pc = ctx->pc;
            auto it = std::lower_bound(g_labels.begin(), g_labels.end(), pc,
                                       [](const Label &l, uint32_t a) { return l.pc < a; });
            if (it == g_labels.end() || it->pc != pc)
                std::abort();
            return run(&g_bound[it->bound], pc, ram, ctx, rt);
        }
        // TMB_DECOMP_GENERATED_REPORT=1 (on mode): what still enters generated code through the dispatcher. Every generated
        // function with no override gets one that counts its calls, then runs it; the counts are printed at exit.
        std::map<uint32_t, uint64_t> *g_generatedCalls = nullptr;
        void generatedCounted(uint8_t *ram, R5900Context *ctx, Runtime *rt)
        {
            ++(*g_generatedCalls)[ctx->pc];
            rt->functions.generated(ctx->pc)(ram, ctx, rt);
        }
        void watchGenerated(Runtime *rt)
        {
            if (!std::getenv("TMB_DECOMP_GENERATED_REPORT"))
                return;
            g_generatedCalls = new std::map<uint32_t, uint64_t>;
            size_t watched = 0;
            for (size_t i = 0; i < tmb_function_count; ++i)
                if (!rt->functions.override(tmb_function_table[i].address))
                {
                    rt->functions.setOverride(tmb_function_table[i].address, &generatedCounted);
                    ++watched;
                }
            std::printf("[tmb:decomp] generated: %zu of %zu functions watched\n", watched, tmb_function_count);
        }
        void run(Bound *b, uint32_t from, uint8_t *ram, R5900Context *ctx, Runtime *rt);
        void run(Bound *b, uint32_t from, uint8_t *ram, R5900Context *ctx, Runtime *rt)
        {
            // The native blocks (blocks.h), on mode only: moved out at the first decompiled call (the ELF is loaded),
            // brought home at a routine's entry once a vblank has passed since something took them out.
            if (g_mode == Mode::on)
            {
                static bool started = false;
                if (BOZO_UNLIKELY(!started))
                {
                    started = true;
                    blocks::start(ram, rt);
                    watchGenerated(rt);
                }
                blocks::reclaim();
            }
            if (from)
                ++b->resumed;
            else
                ++b->calls;
            if (b->trace && b->calls <= 16) // TMB_DECOMP_TRACE=a,b: the first calls' sp and ra (which thread, which caller)
                std::fprintf(stderr, "[tmb:decomp] trace %s call %" PRIu64 ": sp 0x%08x ra 0x%08x\n", b->routine->symbol,
                             b->calls, ctx->r[29].uw[0], ctx->r[31].uw[0]);
            if (b->routine->kind == Kind::probe)
            {
                b->original(ram, ctx, rt);
                return;
            }
            if (from)
                ctx->pc = from; // the original's resume entry runs on from ctx->pc
            if (g_mode == Mode::on && !b->skip)
            {
                // Bound as generated code (install): a stop inside jumps straight back to the dispatcher, past this
                // frame, so nothing here may need undoing after the body.
                const Call call{ram, ctx, rt, from};
                invoke(*b->routine, call);
                if (!ctx->leaving && !call.jumped)
                    finish(call);
                return;
            }
            if (g_mode == Mode::off || b->skip || g_reference > 0)
            {
                // In place, as if nothing were bound: it may leave like any guest code (or, inside the check's
                // reference side, run on the copy that cannot).
                (from ? b->originalResume : b->original)(ram, ctx, rt);
                return;
            }
            ++g_depth;
            // Checked at any depth while no check runs (its decompiled side: g_noStops; its original: g_reference,
            // above): a check keeps one copy of the state at a time. TMB_DECOMP_OUTER=1: the outermost routine only.
            const bool checkable = g_mode == Mode::check && !g_noStops && (!g_outerOnly || g_depth == 1);
            if (checkable && b->routine->waits)
                ++b->skipped;
            if (checkable && !b->routine->waits &&
                (from ? b->resumed <= 4096 || g_every : sampled(*b, g_depth > 1)))
                check(*b, ram, ctx, rt, from);
            else
            {
                const Call call{ram, ctx, rt, from};
                invoke(*b->routine, call);
                if (!ctx->leaving && !call.jumped) // left: ctx->pc is where the thread goes on, in the original
                    finish(call);
            }
            --g_depth;
        }

        struct Lifted
        {
            Routine *routine;
            Bound *bound;        // null: a TMB_REPLACED one
            bool resume = false; // its resume entry: run on from the label ctx->pc names
        };
        std::unordered_map<RecompiledFunction, Lifted> g_lifted;
        std::map<uint32_t, uint64_t> *g_originalCounts = nullptr;

        // tmb::original's hook (runtime/tmb_original.h): the lifted routine of a generated function, as the generated
        // function would run when called (from its entry, the pc set to ra at its return).
        bool runLifted(RecompiledFunction generated, uint8_t *ram, R5900Context *ctx, Runtime *rt)
        {
            const auto it = g_lifted.find(generated);
            if (it == g_lifted.end())
                return false;
            // TMB_DECOMP_ORIGINALS_ONLY=a,b,...: those addresses only (a bisection's switch); _REPORT: the calls, by
            // routine, at exit.
            static const std::set<uint32_t> only = [] {
                std::set<uint32_t> out;
                if (const char *e = std::getenv("TMB_DECOMP_ORIGINALS_ONLY"))
                    for (const char *p = e; *p;)
                    {
                        char *end = nullptr;
                        out.insert(static_cast<uint32_t>(std::strtoul(p, &end, 16)));
                        p = *end ? end + 1 : end;
                    }
                return out;
            }();
            if (!only.empty() && !only.count(it->second.routine->address))
                return false;
            static const bool report = std::getenv("TMB_DECOMP_ORIGINALS_REPORT") != nullptr;
            if (report)
            {
                static std::map<uint32_t, uint64_t> *counts = new std::map<uint32_t, uint64_t>;
                ++(*counts)[it->second.routine->address];
                g_originalCounts = counts;
            }
            if (it->second.resume)
            {
                // From one of its labels (else the generated code: a stop the lifted routine does not have).
                const Routine &r = *it->second.routine;
                if (std::find(r.resumes, r.resumes + r.resumeCount, ctx->pc) == r.resumes + r.resumeCount)
                    return false;
                run(it->second.bound, ctx->pc, ram, ctx, rt);
                return true;
            }
            if (it->second.bound)
            {
                run(it->second.bound, 0, ram, ctx, rt);
                return true;
            }
            blocks::reclaim();
            const Call call{ram, ctx, rt, 0};
            invoke(*it->second.routine, call);
            if (!ctx->leaving && !call.jumped)
                finish(call);
            return true;
        }

        void summary()
        {
            blocks::report();
            if (g_generatedCalls)
                for (const auto &[address, count] : *g_generatedCalls)
                    std::printf("[tmb:decomp] generated 0x%06x: %llu calls\n", address, static_cast<unsigned long long>(count));
            if (g_originalCounts)
                for (const auto &[address, count] : *g_originalCounts)
                    std::printf("[tmb:decomp] original 0x%06x: %llu calls\n", address, static_cast<unsigned long long>(count));
            if (g_mode == Mode::on)
            {
                size_t called = 0;
                uint64_t calls = 0, resumed = 0;
                for (const Bound &b : g_bound)
                    called += b.calls != 0, calls += b.calls, resumed += b.resumed;
                std::fprintf(stderr, "[tmb:decomp] on: %zu routines bound, %zu called, %" PRIu64 " calls, %" PRIu64 " resumed\n",
                             g_bound.size(), called, calls, resumed);
                return;
            }
            uint64_t failed = 0, checked = 0;
            for (const Bound &b : g_bound)
            {
                failed += b.failed;
                checked += b.checked;
                if (g_mode == Mode::check && (b.calls || std::getenv("TMB_DECOMP_ALL")) && b.routine->kind != Kind::probe)
                    std::fprintf(stderr, "[tmb:decomp] %-48s 0x%06x calls %8" PRIu64 " checked %6" PRIu64 " skipped %" PRIu64 " failed %" PRIu64 "%s\n",
                                 b.routine->symbol, b.routine->address, b.calls, b.checked, b.skipped, b.failed,
                                 b.resumed ? (" resumed " + std::to_string(b.resumed)).c_str() : "");
            }
            size_t called = 0;
            for (const Bound &b : g_bound)
                called += b.calls != 0;
            // The probes' counts, for choosing what to decompile next (TMB_PROBE).
            if (std::FILE *f = std::getenv("TMB_DECOMP_PROBES") ? std::fopen(std::getenv("TMB_DECOMP_PROBES"), "w") : nullptr)
            {
                for (const Bound &b : g_bound)
                    std::fprintf(f, "0x%06x %s %" PRIu64 "%s\n", b.routine->address, b.routine->symbol, b.calls,
                                 b.routine->kind == Kind::probe ? " probe" : "");
                std::fclose(f);
            }
            std::fprintf(stderr, "[tmb:decomp] %s: %zu routines bound, %zu called, %" PRIu64 " checks, %" PRIu64 " failed, %" PRIu64 " with VU0 state differing\n",
                         g_mode == Mode::check ? "check" : "off", g_bound.size(), called, checked, failed, g_tempDiffs);
        }
    }

    bool Call::checkpoint(uint32_t cycles, uint32_t pc) const
    {
        return bozo::checkpoint(ram, ctx, rt, cycles, pc);
    }

    bool Call::callGuest(uint32_t cycles, uint32_t callee, uint32_t site) const
    {
        if (callSite(cycles, callee, site))
            return true;
        if (!g_noStops)
        {
            // As the generated code calls an address it does not know statically: overrides (ours included), library
            // stubs and recompiled routines alike. On the thread's context: a stop in it leaves (kernel.md 3b), and so
            // does a recursive call's return there; the thread then runs on from there in recompiled code.
            const uint64_t before = blocks::native();
            returnedCtx = nullptr;
            if (Bound *b = g_mode == Mode::on ? direct(callee, rt) : nullptr)
            {
                // A routine of ours, run directly: what bozo_call_indirect does for its function-table entry (the
                // callee's address as the pc, entry() -> run(), then the return address unless a stop was deferred),
                // without the table's lookup and find()'s search. As Dark Cloud's callGuest.
                ctx->pc = callee;
                run(b, 0, ram, ctx, rt);
                if (!rt->stopDeferred)
                    ctx->pc = ctx->r[31].uw[0];
            }
            else
                dispatch(ram, ctx, rt, callee, before);
            if (before)
                blocks::returned(callee, before);
            if (ctx->leaving)
                return true;
            if (BOZO_UNLIKELY(returnedCtx == ctx)) // it (or the routine it ended in) returned by returnTo
            {
                ctx->pc = returnedPc;
                returnedCtx = nullptr;
            }
            if (ctx->pc != site)
            {
                // As the generated code's check after a call: the callee went on elsewhere (a thread's end), and the
                // routine returns with the pc as it is.
                if (g_mode == Mode::check)
                    fault("a call to", callee, ctx->pc);
                jumped = true;
                return true;
            }
            return false;
        }
        // The check's decompiled side: nothing may leave half-way. The callee runs to its return on a copy of the
        // context (guest code on an override's own context never stops or leaves; its limit lifted), and what it
        // leaves is copied back: the registers (sp and ra are the caller's again once it returns), HI/LO, FCR31,
        // VU0; the clock.
        R5900Context *copy = new R5900Context(*ctx);
        copy->cycleLimit = ~0ull;
        bozo_call_indirect(ram, copy, rt, callee);
        if (copy->leaving || copy->pc != site)
            fault("a call to", callee, copy->pc);
        R5900Context &t = *ctx;
        for (int r = 1; r < 32; ++r)
            if (r != 29 && r != 31)
                t.r[r] = copy->r[r];
        std::memcpy(t.fu, copy->fu, sizeof t.fu);
        t.cycles = copy->cycles;
        t.checkpoints = copy->checkpoints;
        t.hi = copy->hi, t.lo = copy->lo, t.hi1 = copy->hi1, t.lo1 = copy->lo1, t.sa = copy->sa;
        t.fcr31 = copy->fcr31, t.facc = copy->facc;
        std::memcpy(t.vu0_vf, copy->vu0_vf, sizeof t.vu0_vf);
        t.vu0_acc = copy->vu0_acc;
        std::memcpy(t.vi, copy->vi, sizeof t.vi);
        t.vu0_q_bits = copy->vu0_q_bits, t.vu0_i_bits = copy->vu0_i_bits, t.vu0_p_bits = copy->vu0_p_bits;
        t.vu0_r = copy->vu0_r, t.vu0_status = copy->vu0_status, t.vu0_mac = copy->vu0_mac;
        t.vu0_clip_flags = copy->vu0_clip_flags, t.vu0_cmsar0 = copy->vu0_cmsar0;
        t.pc = site;
        delete copy;
        return false;
    }

    bool Call::jumpGuest(uint32_t callee) const { return jumpTo(callee, nullptr); }

    bool Call::jumpOriginal(uint32_t callee) const
    {
        RecompiledFunction generated = rt->functions.generated(callee);
        if (!generated)
            return jumpTo(callee, nullptr);
        return jumpTo(callee, generated);
    }

    bool Call::jumpTo(uint32_t callee, RecompiledFunction generated) const
    {
        jumped = true;
        // The callee as the dispatcher finds it, or the game's original (tmb::original: its lifted routine while on).
        auto go = [&](R5900Context *c, uint64_t before = 0) {
            if (generated)
                tmb::original(generated, ram, c, rt);
            else
                dispatch(ram, c, rt, callee, before);
        };
        if (!g_noStops)
        {
            const uint64_t before = blocks::native();
            returnedCtx = nullptr; // (a returnTo in the callee is for this routine's caller)
            go(ctx, before);
            if (before)
                blocks::returned(callee, before);
            return ctx->leaving != 0;
        }
        // The check's decompiled side: to its return on a copy, as callGuest.
        R5900Context *copy = new R5900Context(*ctx);
        copy->cycleLimit = ~0ull;
        go(copy);
        if (copy->leaving)
            fault("a jump to", callee, copy->pc);
        const uint64_t limit = ctx->cycleLimit;
        const uint32_t outcall = ctx->outcall, noStop = ctx->noStop, inPlace = ctx->inPlace, stopDue = ctx->stopDue,
                       leaving = ctx->leaving;
        *ctx = *copy;
        ctx->cycleLimit = limit;
        ctx->outcall = outcall;
        ctx->noStop = noStop;
        ctx->inPlace = inPlace;
        ctx->stopDue = stopDue;
        ctx->leaving = leaving;
        delete copy;
        return false;
    }

    bool Call::tailGuest(uint32_t callee) const
    {
        rt->tailCall = true;
        const bool left = jumpGuest(callee);
        rt->tailCall = false;
        return left;
    }

    bool running() { return g_mode != Mode::off; }

    Add::Add(Routine &routine)
    {
        routine.next = g_routines;
        g_routines = &routine;
    }
    AddSharedExpect::AddSharedExpect(SharedExpect &expect)
    {
        expect.next = g_sharedExpect;
        g_sharedExpect = &expect;
    }

    // Whether BozoEngine answers the main image's function at that address itself, in place of the game's code there:
    // as FreeHost::setUp, at an address of the external table (the recompiler's), a kernel call by name, else one of its libraries' functions.
    static bool engineAnswers(uint32_t address, const char *symbol)
    {
        const BozoExternalEntry *const end = tmb_external_table + tmb_external_count;
        const BozoExternalEntry *const e = std::lower_bound(
            tmb_external_table, end, address, [](const BozoExternalEntry &x, uint32_t a) { return x.address < a; });
        if (e == end || e->address != address)
            return false;
        static const std::set<std::string> libraries = [] {
            std::vector<bozo::libs::Function> f;
            bozo::libs::addLibc(f), bozo::libs::addLibm(f), bozo::libs::addGs(f), bozo::libs::addDma(f);
            bozo::libs::addPad(f), bozo::libs::addPad2(f), bozo::libs::addMc(f), bozo::libs::addCd(f);
            bozo::libs::addMpeg(f), bozo::libs::addSif(f), bozo::libs::addTimer(f);
            std::set<std::string> names;
            for (const bozo::libs::Function &x : f)
                names.insert(x.name);
            return names;
        }();
        return bozo::ee::kernelCallByName(symbol) != bozo::ee::KernelCall::None || libraries.count(symbol) != 0;
    }

    namespace
    {
        // The ELF's original image (its loaded segments and gp), as BozoEngine's tools/decomp_sig.py reads it.
        struct Elf
        {
            std::vector<uint8_t> data;
            bozo::decomp::Image image;
        };
        template <typename T>
        T elfRead(const std::vector<uint8_t> &d, size_t o)
        {
            T v{};
            if (o + sizeof(T) <= d.size())
                std::memcpy(&v, d.data() + o, sizeof(T));
            return v;
        }
        bool loadElf(const std::string &path, Elf &e)
        {
            std::ifstream f(path, std::ios::binary);
            if (!f)
                return false;
            e.data.assign(std::istreambuf_iterator<char>(f), {});
            const auto &d = e.data;
            if (d.size() < 0x34 || std::memcmp(d.data(), "\x7f" "ELF\x01\x01", 6) != 0)
                return false;
            const uint32_t entry = elfRead<uint32_t>(d, 0x18), phoff = elfRead<uint32_t>(d, 0x1C),
                           shoff = elfRead<uint32_t>(d, 0x20);
            const uint16_t phentsize = elfRead<uint16_t>(d, 0x2A), phnum = elfRead<uint16_t>(d, 0x2C),
                           shentsize = elfRead<uint16_t>(d, 0x2E), shnum = elfRead<uint16_t>(d, 0x30);
            for (uint32_t k = 0; k < phnum; ++k)
            {
                const size_t ph = phoff + k * phentsize;
                const uint32_t type = elfRead<uint32_t>(d, ph), off = elfRead<uint32_t>(d, ph + 4),
                               vaddr = elfRead<uint32_t>(d, ph + 8), filesz = elfRead<uint32_t>(d, ph + 16);
                if (type == 1 && filesz && off + filesz <= d.size())
                    e.image.segments.push_back({vaddr, d.data() + off, filesz});
            }
            for (uint32_t k = 0; k < shnum && !e.image.gp; ++k)
            {
                const size_t sh = shoff + k * shentsize;
                if (elfRead<uint32_t>(d, sh + 4) != 2) // SHT_SYMTAB
                    continue;
                const uint32_t off = elfRead<uint32_t>(d, sh + 16), size = elfRead<uint32_t>(d, sh + 20),
                               link = elfRead<uint32_t>(d, sh + 24);
                const uint32_t strOff = elfRead<uint32_t>(d, shoff + link * shentsize + 16);
                for (uint32_t m = 0; m < size / 16; ++m)
                {
                    const uint32_t name = elfRead<uint32_t>(d, off + 16 * m);
                    if (strOff + name + 4 <= d.size() && std::strcmp(reinterpret_cast<const char *>(d.data() + strOff + name), "_gp") == 0)
                        e.image.gp = elfRead<uint32_t>(d, off + 16 * m + 4);
                }
            }
            // No _gp: the entry's lui gp, hi; addiu (or ori) gp, gp, lo.
            for (uint32_t i = 0, hi = 0, w = 0, seen = 0; !e.image.gp && i < 64 && e.image.word(entry + 4 * i, w); ++i)
                if (w >> 16 == 0x3C1C)
                    hi = (w & 0xFFFF) << 16, seen = 1;
                else if (seen && (w >> 16 == 0x279C || w >> 16 == 0x379C))
                    e.image.gp = w >> 16 == 0x379C ? (hi | (w & 0xFFFF)) : hi + static_cast<uint32_t>(static_cast<int16_t>(w & 0xFFFF));
            return true;
        }

        // Binds BozoEngine's shared routines (TMB_DECOMP_SHARED=0: none) at the generated functions the lifter left to
        // them (TMB_SHARED): each becomes a Routine of g_routines, installed below like TMB's own. bindShared must find
        // exactly the lifter's list, else the build's lifted sources are stale (two bindings at an address, or none).
        // TMB_DECOMP_SHARED_SKIP=a,b,...: those (symbols containing one, or 0x addresses) are not bound, their generated
        // code runs (a bisection's switch).
        void bindSharedRoutines(Runtime &rt, bozo::port::Registry &registry, const std::string &elf)
        {
            if (const char *e = std::getenv("TMB_DECOMP_SHARED"); e && e[0] == '0')
            {
                std::fprintf(stderr, "[tmb:decomp] shared routines: off (TMB_DECOMP_SHARED=0)\n");
                return;
            }
            bool mistakes = false;
            for (const std::string &error : bozo::decomp::sharedRegistryErrors())
            {
                std::fprintf(stderr, "[tmb:decomp] shared registry: %s\n", error.c_str());
                mistakes = true;
            }
            if (mistakes)
                std::abort();
            static Elf image; // the bindings keep no pointer into it, but it is read once
            if (!loadElf(elf, image))
            {
                std::fprintf(stderr, "[tmb:decomp] shared routines: cannot read the ELF %s\n", elf.c_str());
                std::abort();
            }
            const char *skipList = std::getenv("TMB_DECOMP_SHARED_SKIP");
            auto listed = [&](uint32_t address, const char *symbol) {
                const std::string list = skipList ? skipList : "";
                for (size_t at = 0; at <= list.size();)
                {
                    const size_t end = std::min(list.find(',', at), list.size());
                    const std::string item = list.substr(at, end - at);
                    if (!item.empty() && (std::strstr(symbol, item.c_str()) ||
                                          (item.rfind("0x", 0) == 0 && std::strtoul(item.c_str(), nullptr, 16) == address)))
                        return true;
                    at = end + 1;
                }
                return false;
            };
            std::map<uint32_t, SharedExpect *> expected;
            for (SharedExpect *e = g_sharedExpect; e; e = e->next)
                if (!listed(e->address, e->symbol))
                    expected.emplace(e->address, e);
            // The candidates: every generated function (the lifter's list, with their extents). Skipped: every one the
            // lifter did not leave to the engine. The port's own wins: every TMB routine (hand-written, lifted,
            // TMB_REPLACED, TMB_PORT_ORIGINAL), every override of the port's and stub of the engine's; and a function
            // that is no external of the generated code (no symbol: the lifter takes none) cannot be bound, its callers
            // reach it directly.
            std::set<uint32_t> own;
            for (const Routine *r = g_routines; r; r = r->next)
                own.insert(r->address);
            bozo::decomp::BindOptions options;
            std::vector<bozo::decomp::Candidate> candidates;
            for (size_t i = 0; i < tmb_resume_count; ++i)
            {
                const uint32_t a = tmb_resume_table[i].start;
                candidates.push_back({a, tmb_resume_table[i].end - a});
                if (!expected.count(a))
                    options.skip.push_back(a);
                else if (own.count(a) || registry.find(a))
                {
                    std::fprintf(stderr, "[tmb:decomp] 0x%06x: src/lifted/shared.cpp binds %s at TMB's own routine or an "
                                         "override (run tools/tmb_decomp_lift.py)\n", a, expected[a]->routine);
                    options.skip.push_back(a), mistakes = true;
                }
            }
            options.patched.assign(kSharedPatched, kSharedPatched + kSharedPatchedCount);
            for (size_t i = 0; i < kSharedTailCallCount; ++i)
                options.tailCallSites.push_back({kSharedTailCalls[i].at, kSharedTailCalls[i].target});
            std::vector<std::string> notes;
            options.notes = &notes;
            g_sharedBindings = bozo::decomp::bindShared(image.image, candidates, options);
            auto notesAt = [&](uint32_t address) {
                char prefix[16];
                std::snprintf(prefix, sizeof prefix, "0x%08x", address);
                for (const std::string &n : notes)
                    if (n.rfind(prefix, 0) == 0)
                        std::fprintf(stderr, "[tmb:decomp]   %s\n", n.c_str());
            };
            std::set<uint32_t> bound;
            for (const bozo::decomp::Binding &b : g_sharedBindings)
            {
                bound.insert(b.address);
                const auto it = expected.find(b.address);
                if (it == expected.end() || it->second->size != b.size || std::strcmp(it->second->routine, b.routine->name) != 0)
                {
                    std::fprintf(stderr, "[tmb:decomp] shared %s binds at 0x%06x, which src/lifted/shared.cpp %s (run tools/tmb_decomp_lift.py)\n",
                                 b.routine->name, b.address, it == expected.end() ? "does not list" : "gives another routine");
                    mistakes = true;
                    continue;
                }
                const SharedExpect &e = *it->second;
                bool same = e.resumeCount == b.routine->resumeCount;
                for (uint32_t k = 0; same && k < e.resumeCount; ++k)
                    same = e.resumes[k] == b.address + b.routine->resumes[k];
                if (!same)
                {
                    std::fprintf(stderr, "[tmb:decomp] shared %s @0x%06x: its labels are not src/lifted/shared.cpp's (run tools/tmb_decomp_lift.py)\n",
                                 b.routine->name, b.address);
                    mistakes = true;
                }
            }
            for (const auto &[address, e] : expected)
                if (!bound.count(address))
                {
                    std::fprintf(stderr, "[tmb:decomp] %s @0x%06x: src/lifted/shared.cpp binds %s there, BozoEngine does not "
                                         "(run tools/tmb_decomp_lift.py on this engine)\n", e->symbol, address, e->routine);
                    notesAt(address);
                    mistakes = true;
                }
            if (mistakes)
                std::abort();
            // Every binding a Routine of TMB's, installed with the rest.
            g_sharedRoutines.reserve(g_sharedBindings.size());
            g_sharedResumes.reserve(g_sharedBindings.size());
            size_t dispatcherTails = 0;
            for (const bozo::decomp::Binding &b : g_sharedBindings)
            {
                const SharedExpect &e = *expected.at(b.address);
                auto r = std::make_unique<Routine>(Routine{b.address, e.symbol, e.kind,
                                                           b.routine->result == bozo::decomp::Result::f0   ? Result::f0
                                                           : b.routine->result == bozo::decomp::Result::none ? Result::none
                                                                                                              : Result::v0,
                                                           nullptr, nullptr});
                g_sharedResumes.emplace_back(e.resumes, e.resumes + e.resumeCount);
                r->resumes = g_sharedResumes.back().data();
                r->resumeCount = e.resumeCount;
                r->waits = e.waits || b.routine->waits;
                r->shared = &b;
                for (const bozo::decomp::Reference &ref : b.refs)
                    if (ref.kind == bozo::decomp::RefKind::tail)
                    {
                        if (ref.form == bozo::decomp::TailForm::dispatcher)
                            ++dispatcherTails;
                        else if (registry.find(ref.value))
                            g_portOverrides.insert(ref.value);
                    }
                r->next = g_routines;
                g_routines = r.get();
                g_sharedRoutines.push_back(std::move(r));
            }
            std::set<const bozo::decomp::SharedRoutine *> routines;
            for (const bozo::decomp::Binding &b : g_sharedBindings)
                routines.insert(b.routine);
            std::fprintf(stderr, "[tmb:decomp] shared routines: %zu bindings of %zu BozoEngine routines (%zu tail calls through the "
                                 "dispatcher)%s\n", g_sharedBindings.size(), routines.size(), dispatcherTails,
                         skipList ? ", TMB_DECOMP_SHARED_SKIP set" : "");
            (void)rt;
        }
    }

    void install(Runtime &rt, bozo::port::Registry &registry, const std::string &elf)
    {
        bool none = false;
        if (const char *env = std::getenv("TMB_DECOMP"))
        {
            const std::string v = env;
            none = v == "none";
            g_mode = v == "off" || v == "0" || none ? Mode::off : v == "check" ? Mode::check : Mode::on;
        }
        // TMB_DECOMP=none: nothing bound, not even the off mode's wrappers (an original entered through one runs inside
        // an override, where a recursive original's inner returns leave it: Dark Cloud's boot stopped more often than
        // in the game). The plain recompiled game, the references' baseline.
        if (none)
            return;
        // BozoEngine's shared routines read the game's moved blocks where they live, as TMB's own (blocks.h).
        bozo::decomp::g_nativeAt = [](uint32_t address, uint32_t size) { return nativeAt(address, size); };
        bindSharedRoutines(rt, registry, elf);
        bool mistakes = false;
        std::set<uint32_t> written;
        for (Routine *r = g_routines; r; r = r->next)
        {
            // One routine per address: a hand-written one whose lifted copy is still there (tools/tmb_decomp_lift.py
            // not run again) would be bound twice, the later registration silently winning.
            if (!written.insert(r->address).second)
            {
                std::fprintf(stderr, "[tmb:decomp] %s @0x%06x: written twice (run tools/tmb_decomp_lift.py)\n", r->symbol,
                             r->address);
                mistakes = true;
                continue;
            }
            const auto generatedIn = [&](uint32_t address) { return rt.functions.generated(address); };
            const auto resumeIn = [&](uint32_t address) { return rt.functions.resumeEntry(address); };
            RecompiledFunction original = generatedIn(r->address);
            // Overridden by the port, or answered by BozoEngine itself in place of the
            // game's code: its kernel calls and libraries, which the host binds by symbol at the external table's
            // functions of that name (__kernel_sinf, SyncDCache...). Bound, the routine would take the engine's answer
            // away.
            const bool overridden = registry.find(r->address) || engineAnswers(r->address, r->symbol);
            if ((!original || overridden) && r->kind == Kind::probe)
                continue; // a probe only counts: one the port or nothing answers is left out
            const bool portEntry = original && r->portOriginal && overridden; // the port answers its entry
            if (original && r->portOriginal)
                ; // the port's override runs it (tmb::original), else bound as any routine
            else if (!original || overridden != r->replaced)
            {
                // No recompiled function there, the port already overrides it (no TMB_REPLACED), or a TMB_REPLACED one it
                // does not: a mistake in the routine's address. All of them listed, then the stop.
                std::fprintf(stderr, "[tmb:decomp] %s @0x%06x: %s\n", r->symbol, r->address,
                             !original    ? "no recompiled function at that address"
                             : overridden ? "already answered by the port or the engine (TMB_REPLACED?)"
                                          : "TMB_REPLACED, but neither the port nor the engine answers it");
                mistakes = true;
                continue;
            }
            if (r->replaced)
            {
                g_replaced.emplace_back(r, original);
                continue; // the port's or the engine's (TMB_REPLACED): written out, never bound
            }
            g_bound.push_back(Bound{r, original});
            g_bound.back().entry = !portEntry;
            if (r->resumeCount)
            {
                const BozoResumeEntry *e = resumeIn(r->address);
                if (!e || e->start != r->address)
                {
                    std::fprintf(stderr, "[tmb:decomp] %s @0x%06x: no resume entry\n", r->symbol, r->address);
                    std::abort();
                }
                g_bound.back().originalResume = e->resume;
                for (uint32_t i = 0; i < r->resumeCount; ++i)
                    if (r->resumes[i] <= e->start || r->resumes[i] >= e->end || registry.find(r->resumes[i]))
                    {
                        std::fprintf(stderr, "[tmb:decomp] %s: label 0x%06x is not inside it [0x%06x, 0x%06x)%s\n", r->symbol,
                                     r->resumes[i], e->start, e->end, registry.find(r->resumes[i]) ? " or already bound" : "");
                        std::abort();
                    }
            }
        }
        if (mistakes)
            std::abort();
        // TMB_DECOMP_SKIP=a,b,...: routines whose symbol contains one of them, or at one of these addresses (0x...),
        // keep their original. TMB_DECOMP_ONLY=...: the same, the other way round.
        auto listed = [](const char *env, const Routine &r) {
            std::string list = env ? env : "";
            size_t at = 0;
            while (at <= list.size())
            {
                const size_t end = std::min(list.find(',', at), list.size());
                const std::string item = list.substr(at, end - at);
                if (!item.empty() && (std::strstr(r.symbol, item.c_str()) ||
                                      (item.rfind("0x", 0) == 0 && std::strtoul(item.c_str(), nullptr, 16) == r.address)))
                    return true;
                at = end + 1;
            }
            return false;
        };
        const char *skipList = std::getenv("TMB_DECOMP_SKIP"), *onlyList = std::getenv("TMB_DECOMP_ONLY");
        const char *traceList = std::getenv("TMB_DECOMP_TRACE");
        for (Bound &b : g_bound)
        {
            b.skip = listed(skipList, *b.routine) || (onlyList && !listed(onlyList, *b.routine));
            b.trace = listed(traceList, *b.routine);
        }
        g_every = std::getenv("TMB_DECOMP_EVERY") != nullptr;
        std::sort(g_bound.begin(), g_bound.end(),
                  [](const Bound &a, const Bound &b) { return a.routine->address < b.routine->address; });
        // On and off: bound as generated code is, straight into the function table (not through the port's registry,
        // which makes each a native out-call: kernel.md section 3b). Guest code then runs in them exactly as in the
        // recompiled original: a stop is taken in place (no deferred leave), a recursive original's inner calls take
        // their events in place (inside an out-call each inner return left: bspVecTestIn under a decompiled caller
        // put the EE clock 56 cycles behind at frame 5593), labels are the dispatcher's way back in after a stop.
        // The check keeps the out-call: its sides run guest calls on copies of the context, which only an out-call
        // keeps from stopping (Dispatcher::ownContext).
        auto bind = [&](uint32_t address, RecompiledFunction fn) {
            if (g_mode == Mode::check)
                registry.registerFunction(address, fn);
            else
                rt.functions.setOverride(address, fn);
        };
        for (size_t i = 0; i < g_bound.size(); ++i)
        {
            // A skipped routine (TMB_DECOMP_SKIP / ONLY) is not bound at all: the generated code reaches its original
            // as with nothing bound (an original entered through an override's wrapper stops elsewhere: the off mode's
            // drift), so a bisection by skipping compares like with like.
            if (g_bound[i].skip && g_mode != Mode::off)
                continue;
            if (g_bound[i].entry)
                bind(g_bound[i].routine->address, &entry);
            // TMB_DECOMP=off leaves the labels unbound: the original then runs on from them as with nothing bound. (Bound,
            // it would run on inside an override, where a recursive original's every return leaves it: Dark Cloud's
            // town walk ran a frame counter a tick further.)
            if (g_mode == Mode::off || g_bound[i].skip)
                continue; // (a skipped routine's labels too: it runs as if unbound)
            for (uint32_t k = 0; k < g_bound[i].routine->resumeCount; ++k)
            {
                g_labels.push_back(Label{g_bound[i].routine->resumes[k], i});
                bind(g_bound[i].routine->resumes[k], &resume);
            }
        }
        std::sort(g_labels.begin(), g_labels.end(), [](const Label &a, const Label &b) { return a.pc < b.pc; });
        // Bound into the table directly, they escape the player's check of the registry: an address the generated
        // code does not take as an external would be called past (its callers reaching the original straight).
        {
            bozo::port::Registry bound;
            for (const Bound &b : g_bound)
            {
                if (b.entry)
                    bound.registerFunction(b.routine->address, &entry);
                for (uint32_t k = 0; k < b.routine->resumeCount; ++k)
                    bound.registerFunction(b.routine->resumes[k], &resume);
            }
            if (const std::vector<uint32_t> late = bozo::port::undeclared(bound, tmb_external_table, tmb_external_count);
                !late.empty())
            {
                std::fprintf(stderr, "[tmb:decomp] %zu routines or labels are not externals of the generated code, the first "
                                     "0x%06x (regenerate)\n", late.size(), late.front());
                std::abort();
            }
        }
        // TMB_DECOMP=on: the port's calls of a game function's original (tmb::original) run its lifted routine.
        if (g_mode == Mode::on)
        {
            for (size_t i = 0; i < g_bound.size(); ++i)
                if (!g_bound[i].skip)
                {
                    g_lifted.emplace(g_bound[i].original, Lifted{g_bound[i].routine, &g_bound[i]});
                    if (g_bound[i].originalResume)
                        g_lifted.emplace(g_bound[i].originalResume, Lifted{g_bound[i].routine, &g_bound[i], true});
                }
            for (const auto &[r, original] : g_replaced)
                g_lifted.emplace(original, Lifted{r, nullptr});
            // TMB_DECOMP_ORIGINALS=0: the port's calls run the generated originals (a bisection's switch).
            if (const char *e = std::getenv("TMB_DECOMP_ORIGINALS"); !e || e[0] != '0')
                tmb::g_runLifted = &runLifted;
        }
        std::atexit(summary);
    }

}

namespace tmb::decomp
{
    void addNativeState(NativeState state)
    {
        g_nativeStates.push_back(std::move(state));
    }
}
