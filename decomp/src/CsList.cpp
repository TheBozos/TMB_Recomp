// TMB decompilation: CsList.c, the camera systems' lists (_cs, the game's camera/transform nodes): a pool of
// 0x320 eight-byte nodes on a free list, and singly linked lists of them.
//
// Written by hand from the lifted routines. The registers that cross a stop (the loops' checkpoints, the calls) are
// kept where the original keeps them: a stop resumes at a label (TMB_RESUMES) from the guest's registers alone.
#include "tmb/decomp/routine.h"
#include "records/CsLink.h"
#include "records/GameBss.h"
#include "records/CsList.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::RegVar;
using tmb::decomp::records::CsList;

#include <cstdint>

using tmb::decomp::Call;
using tmb::decomp::records::CsLink;
using tmb::decomp::element;
using tmb::decomp::records::GameBss;

namespace
{
    // The node pool and the free list: statics of CsList.c the symbol table does not name.
    constexpr uint32_t kNodes = 0x7489a0;      // CsListNode[0x320]
    constexpr uint32_t kNodeCount = 0x320;
    constexpr uint32_t kFreeList = 0x4fbfc0;   // CsListNode *: gp - 0x2eb0
    constexpr uint32_t kAllocate = 0x201db0;   // allocateCsListNode
    constexpr uint32_t kDeallocate = 0x201dc8; // deallocCsListNode

    // struct CsListNode { CsListNode *next; _cs *cs; };
    constexpr uint32_t kNext = 0, kCs = 4;

    enum Reg
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
    };
}

// void InitCsListArray(void): every node on the free list, in order.
TMB_ROUTINE(0x201d70, "InitCsListArray__Fv", calls, none)
{
    constexpr uint32_t kLoop = 0x201d80;
    // The loop's registers: v1 the node, a0 the next one, a1 the nodes left after this one.
    uint32_t node = kNodes, left = kNodeCount - 2;
    if (call.from == kLoop)
        node = call.reg(v1), left = call.reg(a1);
    for (;;)
    {
        call.write<uint32_t>(node + kNext, node + 8);
        call.write<uint32_t>(node + kCs, 0);
        node += 8, --left;
        if (static_cast<int32_t>(left) < 0)
            break;
        call.leave(v0, kNodes & 0xffff0000u);
        call.leave(v1, node);
        call.leave(a0, node + 8);
        call.leave(a1, left);
        if (call.checkpoint(32, kLoop))
            return;
    }
    call.write<uint32_t>(kFreeList, kNodes);
    element<&GameBss::g_csListNodeArr>(kNodes + (kNodeCount - 1) * 8 + kNext) = 0; // the last node ends the list

    // The registers the original leaves.
    call.leave(v0, kNodes);
    call.leave(v1, node);
    call.leave(a0, node + 8);
    call.leave(a1, left);
}
TMB_RESUMES(0x201d70, 0x201d80u);

// CsListNode *allocateCsListNode(void): the free list's first node, unlinked.
TMB_ROUTINE(0x201db0, "allocateCsListNode__Fv", leaf, v0)
{
    const uint32_t node = call.read<uint32_t>(kFreeList);
    const uint32_t next = call.read<uint32_t>(node + kNext);
    call.write<uint32_t>(kFreeList, next);
    call.write<uint32_t>(node + kNext, 0);
    call.ret(node);

    call.leave(v1, node);
    call.leave(a0, next);
}
TMB_WAITS(0x201db0);

// void deallocCsListNode(CsListNode *node): back on the free list.
TMB_ROUTINE(0x201dc8, "deallocCsListNode__FP10CsListNode", leaf, none)
{
    const uint32_t csListNode = call.arg(0);
    const uint32_t node = csListNode;
    const uint32_t head = call.read<uint32_t>(kFreeList);
    call.write<uint32_t>(node + kNext, head);
    call.write<uint32_t>(kFreeList, node);

    call.leave(v0, head);
}
TMB_WAITS(0x201dc8);

// void CsList::pushCsFront(_cs *csObject)
TMB_ROUTINE(0x201dd8, "pushCsFront__6CsListP3_cs", calls, none)
{
    constexpr uint32_t kAllocated = 0x201df4;
    uint32_t hierCsPool = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    if (call.from != kAllocated)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        {
            const uint64_t selfArg = call.reg64(a0); // this
            self = static_cast<uint32_t>(selfArg);
            const uint64_t csObject = call.reg64(a1); // cs
            hierCsPool = static_cast<uint32_t>(csObject);
            call.leave64(s0, csObject);
            call.leave64(s1, selfArg);
        }
        if (call.callGuest(8, kAllocate, kAllocated))
            return;
    }
    const uint32_t list = self, node = call.reg(v0);
    const uint32_t head = as<CsList>(list)->head;
    call.write<uint32_t>(node + kCs, hierCsPool);
    call.write<uint32_t>(node + kNext, head);
    as<CsList>(list)->head = node;

    call.leave(v1, head);
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x201dd8, 0x201df4u);
TMB_WAITS(0x201dd8);

// void CsList::removeCs(_cs *csObject): the first node holding cs unlinked and freed. The list's head pointer is at
// the same offset as a node's next, so `prev` starts as the list itself.
TMB_ROUTINE(0x201e18, "removeCs__6CsListP3_cs", calls, none)
{
    constexpr uint32_t kScan = 0x201e50, kFreed = 0x201e80;
    const RegVar csList{call, v1}; // v1, role 2
    const RegVar nextNode{call, s0}; // s0, role 1
    const RegVar prevLink{call, s1}; // s1
    const auto finish = [&] { call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}}); };
    // The node found: s1 the one before it (or the list), a0 the node. Its next replaces it there once it is freed.
    const auto unlink = [&]
    {
        nextNode = call.read<uint32_t>(call.reg(a0) + kNext);
        if (call.callGuest(8, kDeallocate, kFreed))
            return;
        // type: s1 CsLink
        as<CsLink>(prevLink)->next = nextNode;
        finish();
    };
    // cs against a node's: the original compares a1's 64 bits with the sign-extended load.
    const auto holds = [&](uint32_t node)
    {
        const int32_t its = call.read<int32_t>(node + kCs);
        call.leave(v0, static_cast<uint32_t>(its));
        return static_cast<int64_t>(call.reg64(a1)) == its;
    };

    if (call.from == kFreed)
    {
        // type: s1 CsLink
        as<CsLink>(prevLink)->next = nextNode;
        return finish();
    }
    if (call.from != kScan)
    {
        call.open64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
        csList.setFull(call.reg64(a0)); // this
        const uint32_t head = as<CsList>(csList)->head;
        call.leave(a0, head);
        if (head == 0)
            return finish();
        if (holds(head))
        {
            call.move(s1, v1);
            call.leave(s0, head);
            return unlink();
        }
        call.leave(s0, head);
        call.move(s1, s0);
    }
    // The scan: s1 the node before the one looked at.
    for (;;)
    {
        const uint32_t node = call.read<uint32_t>(prevLink + kNext);
        call.leave(s0, node);
        if (node == 0)
            return finish();
        if (holds(node))
        {
            call.move(a0, s0);
            return unlink();
        }
        call.move(s1, s0);
        if (call.checkpoint(32, kScan))
            return;
    }
}
TMB_RESUMES(0x201e18, 0x201e50u, 0x201e80u);
TMB_WAITS(0x201e18);
