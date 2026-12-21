// TMB decompilation: how decompiled routines reach the game's memory and registers (decomp/README.md).
//
// A decompiled routine is ordinary C++ over typed views of the game's data. The data still lives in the guest's
// 32 MB of RAM for now (the recompiled code around it reads it there); a view is a C++ struct laid out exactly as the
// game's, placed over those bytes. The PS2 is little-endian like the PC, so a view reads and writes the bytes in place.
#pragma once

#include "tmb/decomp/blocks.h"

#include "bozo/context.h"
#include "bozo/ops_mem.h"

#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <initializer_list>

// The field census (tools/tmb_decomp_census.py; a build with -DTMB_DECOMP_CENSUS=ON): every read and write a decompiled
// routine makes records its source line and the address it reached, so the typed records' fields can be found and
// the routines' accesses rewritten to them. Off in every other build: the accesses take no extra argument.
#ifdef TMB_DECOMP_CENSUS
#include <source_location>
namespace tmb::decomp::census
{
    void note(uint32_t address, uint32_t size, bool write, const std::source_location &where);
    // A C++ object's allocation (__builtin_new): its address, size and the caller's return address.
    void allocation(uint32_t address, uint32_t size, uint32_t caller);
}
#define TMB_CENSUS_WHERE , const std::source_location &where = std::source_location::current()
#define TMB_CENSUS_NOTE(address, size, write) ::tmb::decomp::census::note(address, size, write, where)
#else
#define TMB_CENSUS_WHERE
#define TMB_CENSUS_NOTE(address, size, write) ((void)0)
#endif

namespace tmb::decomp
{
    // The guest's flat memory: RAM at 0, its uncached and kernel mirrors folded onto it, the scratchpad after it.
    // Anything else (hardware registers) is never reached through a view: a routine touching it stays recompiled.
    // A native block's pages reach its native home while it is there (blocks.h).
    inline uint8_t *at(uint8_t *ram, uint32_t address, uint32_t size)
    {
        uint32_t a = address;
        if (a >= 0x20000000u && a < 0x40000000u) // uncached (0x2...) and uncached-accelerated (0x3...) mirrors
            a &= 0x0FFFFFFFu;
        else if (a >= 0x80000000u && a < 0xC0000000u) // kseg0 / kseg1
            a &= 0x1FFFFFFFu;
        if (uint8_t *p = nativeAt(a, size))
            return p;
        if (a + size <= bozo::kRamSize && a + size >= a)
            return ram + a;
        if (a - bozo::kScratchpadAt <= bozo::kScratchpadSize - size)
            return ram + bozo::kScratchpadInFlat + (a - bozo::kScratchpadAt);
        std::abort(); // not RAM: a decompiled routine must not get here (the recompiled one handles devices)
    }

    // The memory the running decompiled routine works on (its Call's ram; install.cpp sets it around each one): what
    // the typed state's accessors (smalldata.h's sdata) reach, through at() at each access.
    inline uint8_t *g_ram = nullptr;

    // A record at a guest address, typed (decomp/src/records/*.h): as<Vehicle>(call.reg(s0))->speed reaches the field
    // where its block lives now (at(), at each access), at exactly the address the original computes.
    template <typename T>
    struct As
    {
        uint32_t address;
        T *operator->() const
        {
            const uint32_t room = bozo::kRamSize - (address & 0x01FFFFFFu);
            return reinterpret_cast<T *>(at(g_ram, address, sizeof(T) <= room ? sizeof(T) : 1));
        }
    };
    template <typename T>
    inline As<T> as(uint32_t address) { return As<T>{address}; }

    // A 32-bit value as a register holds it: sign-extended to 64 bits (what call.leave stores; the naming pass's
    // 64-bit read of a local that stands for a register).
    inline uint64_t wide(uint32_t v) { return static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(v))); }

    // An argument a call passes in a register: argIn(a0, x) as call.leave(a0, x) writes it (sign-extended), argIn64 as
    // call.leave64 (all 64 bits). The call writes them in order, then calls: call.callGuest(8, kF, kAfterF, {argIn(a0,
    // self), argIn(a1, 3)}) is the leaves then the call. Their values are all taken before the first is written.
    struct ArgIn
    {
        int reg;
        uint64_t v;
    };
    inline ArgIn argIn(int r, uint32_t v) { return {r, wide(v)}; }
    inline ArgIn argIn64(int r, uint64_t v) { return {r, v}; }

    // An element of a record's table reached through a pointer the routine made by adding an index to the table's
    // base: element<&Hud::blipX>(call.reg(v0)) is blipX's element at that address, whichever index it is.
    template <auto Member>
    struct ElementOf;
    template <typename C, typename E, std::size_t N, E (C::*M)[N]>
    struct ElementOf<M>
    {
        using type = E;
    };
    template <auto Member>
    inline typename ElementOf<Member>::type &element(uint32_t address)
    {
        using E = typename ElementOf<Member>::type;
        return *reinterpret_cast<E *>(at(g_ram, address, sizeof(E)));
    }

    // One field of a record at its own guest address, typed: fieldAt<&GameData::gCommBusy>(sym::gCommBusy). Only the
    // field's bytes are reached (at() with its size), so a field of a large fixed record (.data, .bss) reaches its
    // native block's home without taking the whole record's span.
    template <auto Member>
    struct FieldOf;
    template <typename C, typename M, M C::*P>
    struct FieldOf<P>
    {
        using type = M;
    };
    template <auto Member>
    inline typename FieldOf<Member>::type &fieldAt(uint32_t address)
    {
        using M = typename FieldOf<Member>::type;
        return *reinterpret_cast<M *>(at(g_ram, address, sizeof(M)));
    }

    // lq and sq: the 16 bytes at the address with its low 4 bits cleared, wherever they live (guest RAM or the
    // scratchpad).
    inline void lq(uint8_t *ram, uint32_t address, void *out) { std::memcpy(out, at(ram, address & ~15u, 16), 16); }
    inline void sq(uint8_t *ram, uint32_t address, const void *in) { std::memcpy(at(ram, address & ~15u, 16), in, 16); }

    // A value of type T at a guest address (a global, a field), read or written in place.
    template <typename T>
    inline T load(uint8_t *ram, uint32_t address)
    {
        T v;
        std::memcpy(&v, at(ram, address, sizeof(T)), sizeof(T));
        return v;
    }
    template <typename T>
    inline void store(uint8_t *ram, uint32_t address, T v)
    {
        std::memcpy(at(ram, address, sizeof(T)), &v, sizeof(T));
    }

    // A guest pointer: the 32-bit address, typed. `->` and `*` reach the view over the bytes.
    template <typename T>
    struct Ptr
    {
        uint8_t *ram;
        uint32_t address;
        T *get() const { return reinterpret_cast<T *>(at(ram, address, sizeof(T))); }
        T *operator->() const { return get(); }
        T &operator*() const { return *get(); }
        explicit operator bool() const { return address != 0; }
    };

    // The 128-bit and float vector types the game's classes keep (a VU0 vector: 16 bytes, aligned).
    struct alignas(16) Vec4
    {
        float x, y, z, w;
        float &operator[](int i) { return (&x)[i]; }
        float operator[](int i) const { return (&x)[i]; }
    };
    static_assert(sizeof(Vec4) == 16);
    // sceVu0FMATRIX: four rows of four floats (a point is a row: p' = p.x * row[0] + ... + p.w * row[3]).
    struct alignas(16) Mat4
    {
        Vec4 row[4];
    };
    static_assert(sizeof(Mat4) == 64);

    // The calling convention (the EE ABI, as TMB's GCC 2.x build uses it), as a decompiled routine sees it: integer and pointer arguments in
    // a0-a3 then t0-t3, floats in f12-f19, results in v0 (and v1) or f0; s0-s7, fp, gp, sp, ra and f20-f31 survive a
    // call.
    struct Call
    {
        uint8_t *ram;
        R5900Context *ctx;
        Runtime *rt;
        // Where the routine starts: 0 at its entry, else one of its labels (TMB_RESUMES) where the thread runs on after
        // a stop inside it, from the guest state the original has there (registers, its frame).
        uint32_t from = 0;

        uint32_t arg(int i) const { return ctx->r[(i < 4 ? 4 : 8) + (i & 3)].uw[0]; }
        // All 64 bits of an argument register (what a 64-bit compare or move of it sees).
        uint64_t arg64(int i) const { return ctx->r[(i < 4 ? 4 : 8) + (i & 3)].ud[0]; }
        float farg(int i) const { return ctx->f[12 + i]; }
        uint32_t fargBits(int i) const { return ctx->fu[12 + i]; }
        template <typename T>
        Ptr<T> ptr(int i) const { return Ptr<T>{ram, arg(i)}; }
        // A 128-bit vector at an argument's address, as lq/sq reach it: the address's low 4 bits are ignored.
        Ptr<Vec4> quad(int i) const { return Ptr<Vec4>{ram, arg(i) & ~15u}; }

        // A value at a guest address (a global, a field of a record): read, written.
        template <typename T>
        T read(uint32_t address TMB_CENSUS_WHERE) const
        {
            TMB_CENSUS_NOTE(address, sizeof(T), false);
            return load<T>(ram, address);
        }
        template <typename T>
        void write(uint32_t address, T v TMB_CENSUS_WHERE) const
        {
            TMB_CENSUS_NOTE(address, sizeof(T), true);
            store<T>(ram, address, v);
        }

        // Results: written as the original's instructions write them (addiu/lw sign-extend into the 64-bit register).
        void ret(uint32_t v) const { ctx->r[2].ud[0] = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(v))); }
        void retBits(uint32_t bits) const { ctx->fu[0] = bits; }
        void retFloat(float f) const { std::memcpy(&ctx->fu[0], &f, 4); }

        uint32_t returnAddress() const { return ctx->r[31].uw[0]; }

        // The temporaries the original leaves (see install.cpp, "The differential check": a dead register can reach
        // memory). Kept apart from the reading code, in a block of their own at the routine's end.
        void leave(int r, uint32_t v) const { ctx->r[r].ud[0] = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(v))); }
        void leave64(int r, uint64_t v) const { ctx->r[r].ud[0] = v; }
        void leaveQuad(int r, const void *q) const { std::memcpy(&ctx->r[r], q, 16); }
        void leaveCopy(int to, int from) const { ctx->r[to] = ctx->r[from]; } // a 128-bit move (paddub/por)
        void leaveF(int f, float v) const { std::memcpy(&ctx->fu[f], &v, 4); }
        void leaveFBits(int f, uint32_t bits) const { ctx->fu[f] = bits; }
        // The FPU's condition bit (FCR31.C), as a c.*.s compare leaves it.
        void leaveCondition(bool c) const { ctx->fcr31 = c ? (ctx->fcr31 | (1u << 23)) : (ctx->fcr31 & ~(1u << 23)); }
        // A VU0 register the original leaves for a later routine to read.
        void leaveVf(int vf, const void *q) const { std::memcpy(&ctx->vu0_vf[vf], q, 16); }
        void readVf(int vf, void *q) const { std::memcpy(q, &ctx->vu0_vf[vf], 16); }
        uint32_t sp() const { return ctx->r[29].uw[0]; }
        // A global the game addresses from gp (its small-data area): gp + offset, the offset as in the instruction.
        uint32_t gpRelative(int16_t offset) const { return ctx->r[28].uw[0] + static_cast<uint32_t>(static_cast<int32_t>(offset)); }

        // ---- Stopping where the original stops ----------------------------------------------------------------------
        // The thread may stop at any of the original's checkpoints (an event due), and then runs on from there in the
        // recompiled original (BozoEngine kernel.md section 3b: code under an override leaves at a checkpoint, the stop
        // taken once the override returns). So at each checkpoint a decompiled routine has the registers, sp and its
        // stack frame as the original has them at that pc, and when it leaves it returns at once (`left()`), changing
        // nothing more. Its own C++ state is then dropped: the thread goes on from the guest state alone, in the
        // original, or in the routine again (`from`) at a label it declares with TMB_RESUMES.

        // A register saved in the original's frame (sq reg, offset(sp)).
        struct Save
        {
            int reg;
            uint32_t offset;
        };
        // The original's prologue (addiu sp, sp, -size; the saves) and epilogue (the loads back; addiu sp, sp, size).
        void open(uint32_t size, std::initializer_list<Save> saves) const
        {
            const uint32_t sp = this->sp() - size;
            ctx->r[29].ud[0] = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(sp)));
            for (const Save &s : saves)
                std::memcpy(at(ram, sp + s.offset, 16), &ctx->r[s.reg], 16);
        }
        void close(uint32_t size, std::initializer_list<Save> saves) const
        {
            const uint32_t sp = this->sp();
            for (const Save &s : saves)
                std::memcpy(&ctx->r[s.reg], at(ram, sp + s.offset, 16), 16);
            ctx->r[29].ud[0] = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(sp + size)));
        }
        // The same with the doubleword saves TMB's compiler makes (sd/ld: 8 bytes a register, not sq's 16).
        void open64(uint32_t size, std::initializer_list<Save> saves) const
        {
            const uint32_t sp = this->sp() - size;
            ctx->r[29].ud[0] = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(sp)));
            for (const Save &s : saves)
                std::memcpy(at(ram, sp + s.offset, 8), &ctx->r[s.reg].ud[0], 8);
        }
        void close64(uint32_t size, std::initializer_list<Save> saves) const
        {
            const uint32_t sp = this->sp();
            for (const Save &s : saves)
                std::memcpy(&ctx->r[s.reg].ud[0], at(ram, sp + s.offset, 8), 8);
            ctx->r[29].ud[0] = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(sp + size)));
        }
        // A register's value (its low 32 bits; all 64 for reg64): what a routine resumed at a label reads back.
        uint32_t reg(int r) const { return ctx->r[r].uw[0]; }
        uint64_t reg64(int r) const { return ctx->r[r].ud[0]; }
        // A register set as a 64-bit move leaves it (daddu/or with zero: the source's 64 bits).
        void move(int to, int from) const { ctx->r[to].ud[0] = ctx->r[from].ud[0]; }

        // One of the original's checkpoints: its cycles charged; true when the thread leaves here, ctx->pc = `pc`.
        bool checkpoint(uint32_t cycles, uint32_t pc) const;
        // A call of the original's (jal callee, return address site): ra set, its checkpoint before the callee (the
        // arguments already set). True: the thread leaves before the callee. Then the routine runs the callee's work.
        bool callSite(uint32_t cycles, uint32_t callee, uint32_t site) const
        {
            ctx->r[31].ud[0] = site;
            return checkpoint(cycles, callee);
        }
        // A call to guest code (a recompiled routine, or anything bound at the address) as the original makes it: the
        // call site, then the callee on the thread's context, which may leave in it. True: the thread left.
        bool callGuest(uint32_t cycles, uint32_t callee, uint32_t site) const;
        bool callGuest(uint32_t cycles, uint32_t callee, uint32_t site, std::initializer_list<ArgIn> args) const
        {
            for (const ArgIn &a : args)
                ctx->r[a.reg].ud[0] = a.v;
            return callGuest(cycles, callee, site);
        }
        // A jump to guest code that does not come back here (j to another function, a fall-through into the next): the
        // callee returns to this routine's caller, and ctx->pc is where it went. True: the thread left in it. Either
        // way the routine returns at once.
        bool jumpGuest(uint32_t callee) const;
        bool jumpGuest(uint32_t callee, std::initializer_list<ArgIn> args) const
        {
            for (const ArgIn &a : args)
                ctx->r[a.reg].ud[0] = a.v;
            return jumpGuest(callee);
        }
        // A `j` the generated code makes a direct call of the callee's generated function (past an override of the
        // port's there): the game's original runs (tmb::original), not the port's override.
        bool jumpOriginal(uint32_t callee) const;
        bool jumpTo(uint32_t callee, RecompiledFunction generated) const;
        // A `j` to code the engine answers (bozo_tail_call: its library calls are told they were reached by a jump).
        bool tailGuest(uint32_t callee) const;
        // A return to `pc` that is not ra's value now (the generated code's entryRa: a jump through a register back to
        // the caller): the thread goes on there.
        void returnTo(uint32_t pc) const
        {
            ctx->pc = pc;
            jumped = true;
            returnedCtx = ctx, returnedPc = pc;
        }
        // The last returnTo's context and address, for its caller (callGuest): a call of a bound function goes on at ra
        // (bozo_call_indirect), and ra need not be the address (texmActivateTextureAsm returns through t9, ra its own
        // label by then). On the thread's context bozo_jump has left before it; on a copied one it has not.
        static inline const R5900Context *returnedCtx = nullptr;
        static inline uint32_t returnedPc = 0;
        // Set by jumpGuest: ctx->pc is already the return (the install leaves it as it is).
        mutable bool jumped = false;
        bool left() const { return ctx->leaving != 0; }
    };

    // A value the original keeps in one register through a routine (a loop counter, a cursor, the object a loop is
    // on), named: `const RegVar count{call, v0};` then `count` reads the register's low word as call.reg(v0) does,
    // and `count = x` writes it as call.leave(v0, x) does (sign-extended). Not a copy: it is the register itself, so
    // any other write of it (leave64, move, a frame's restore, a callee) shows through. It cannot be copied, so
    // nothing takes it by value by mistake (an `auto` copy, a template deducing RegVar): that would hold the register,
    // not its value; such a use does not compile, and `static_cast<uint32_t>(x)` is its value.
    struct RegVar
    {
        const Call &call;
        int r;
        RegVar(const Call &c, int reg) : call(c), r(reg) {}
        RegVar(const RegVar &) = delete;
        operator uint32_t() const { return call.reg(r); }
        const RegVar &operator=(uint32_t v) const
        {
            call.leave(r, v);
            return *this;
        }
        const RegVar &operator=(const RegVar &o) const { return *this = static_cast<uint32_t>(o); }
        // All 64 bits, as call.reg64 reads them and call.leave64 writes them (a 64-bit compare, a move).
        uint64_t full() const { return call.reg64(r); }
        void setFull(uint64_t v) const { call.leave64(r, v); }
    };
}
