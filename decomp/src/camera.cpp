// TMB decompilation: camera, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// SetDeathPOV__6Camerai
TMB_ROUTINE(0x114ab8, "SetDeathPOV__6Camerai", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const uint32_t arg1 = call.arg(1);
    call.write<int32_t>((call.arg(0) + (call.arg(1) << 2)), 6);
    call.ret(6u);

    // The registers the original leaves.
    call.leave(4, (arg0 + (arg1 << 2))); // a0
    call.leave(5, (arg1 << 2)); // a1
}

// UpdateDeathPullBack__6Camerai
TMB_ROUTINE(0x115078, "UpdateDeathPullBack__6Camerai", leaf, v0)
{
    const uint64_t arg64_0 = call.arg64(0);
    const int32_t value = call.read<int32_t>((call.arg(0) + (call.arg(1) << 2)) + 0x42c0u);
    const int8_t value2 = call.read<int8_t>(value + 0x475u);
    if (static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(value2))) == 0)
    {
        call.ret((call.arg(0) + (call.arg(1) << 2)));

        // The registers the original leaves.
        call.leave(3, value); // v1
        call.leave(4, static_cast<uint32_t>(static_cast<int32_t>(value2))); // a0
        call.leave64(6, arg64_0); // a2
        call.leave(7, (call.arg(1) << 2)); // a3
    }
    else
    {
        const int32_t value3 = call.read<int32_t>((call.arg(0) + (call.arg(1) << 2)) + 0x4444u);
        if (static_cast<int32_t>(value3) != 0)
        {
            call.ret((call.arg(1) << 4));

            // The registers the original leaves.
            call.leave(3, value3); // v1
            call.leave(4, static_cast<uint32_t>(static_cast<int32_t>(value2))); // a0
            call.leave64(6, arg64_0); // a2
            call.leave(7, (call.arg(1) << 2)); // a3
        }
        else
        {
            const float value4 = call.read<float>(0x4f7754u);
            const float value5 = call.read<float>(0x4f7758u);
            const float value6 = call.read<float>((call.arg(0) + (call.arg(1) << 4)) + 0x4264u);
            const float value7 = call.read<float>((call.arg(0) + (call.arg(1) << 4)) + 0x4268u);
            const float f0 = ps2::sub(value6, value4);
            const float f1 = ps2::add(value7, value5);
            call.write<float>((call.arg(0) + (call.arg(1) << 4)) + 0x4264u, f0);
            call.write<float>((call.arg(0) + (call.arg(1) << 4)) + 0x4268u, f1);
            call.ret((call.arg(0) + (call.arg(1) << 4)));
            call.retFloat(f0);

            // The registers the original leaves.
            call.leave(3, value3); // v1
            call.leave(4, static_cast<uint32_t>(static_cast<int32_t>(value2))); // a0
            call.leave64(6, arg64_0); // a2
            call.leave(7, (call.arg(1) << 2)); // a3
            call.leaveF(0, f0);
            call.leaveF(1, f1);
            call.leaveF(2, value5);
            call.leaveF(3, value4);
        }
    }
}

// Camera, as the routines below use it, per camera index (cam): +cam*4 the point of view (5 while detached, 4 one
// cameraCheckForcePOV forces away from), +0x10 + cam*4 the saved one, +0x20 + cam*0x390 the camera's block (+0x24
// in it set to 3, +0x70, +0x80, +0x90 three vectors), +0x4260 + cam*16 a vector, +0x4380 + cam*4 a float, +0x42a0 +
// cam*4 the camera object, +0x42b0 + cam*4 the cs followed, +0x42c0 + cam*4 the vehicle followed, +0x43e4 and +0x43f4
// + cam*4 two flags, +0x4404 + cam*4 a flag, +0x4414 + cam*4 the force request, +0x4424 + cam*4 its forced state.

// Vehicle *Camera::GetClosestVehicleInFov(int cam): none (0).
TMB_ROUTINE(0x114d30, "GetClosestVehicleInFov__6Camerai", leaf, v0)
{
    call.leave(2, 0); // v0
}
TMB_WAITS(0x114d30);

// void Camera::cameraReset(int cam): the vector +0x4260 + cam * 16 set to 0, 0, 0 (mathfSetFVector, a tail jump).
TMB_ROUTINE(0x15bd70, "cameraReset__6Camerai", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5
    };
    constexpr uint32_t kSetFVector = 0x1dc008; // mathfSetFVector__FP8_fvectorfff
    uint32_t *f = call.ctx->fu;
    f[12] = 0;
    call.leave(a1, (call.reg(a1) << 4) + 0x4260);
    call.leave(a0, call.reg(a0) + call.reg(a1));
    f[13] = f[12];
    f[14] = f[12];
    call.jumpGuest(kSetFVector);
}

// void Camera::CheckCameraCollisions(int cam, bool a, bool b, float x): the flags +0x43e4 (a) and +0x43f4 (b) and the
// float +0x4380 (x) of the camera.
TMB_ROUTINE(0x1135b0, "CheckCameraCollisions__6Cameraibbf", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    call.leave(a1, call.reg(a1) << 2);
    const uint32_t slot = call.reg(a0) + call.reg(a1);
    call.write<uint32_t>(slot + 0x43e4, call.reg(a2));
    call.write<uint32_t>(slot + 0x4380, call.ctx->fu[12]);
    call.write<uint32_t>(slot + 0x43f4, call.reg(a3));

    call.leave(v0, slot);
    call.leave(v1, slot);
    call.leave(a0, slot);
}
TMB_WAITS(0x1135b0);

// void Camera::ReattachCamera(int cam): a detached camera (point of view 5) takes its saved point of view back
// (+0x10 + cam*4), flag +0x4404 set.
TMB_ROUTINE(0x113578, "ReattachCamera__6Camerai", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    call.move(a2, a0);
    call.leave(a0, call.reg(a1) << 2);
    const uint32_t slot = call.reg(a2) + call.reg(a0);
    call.leave(a3, slot);
    call.leave(v0, call.read<uint32_t>(slot));
    call.leave(v1, slot);
    if (call.reg(v0) != 5)
        return;
    call.leave(v0, 1);
    call.leave(a1, call.read<uint32_t>(slot + 0x10));
    call.leave(a0, slot);
    call.write<uint32_t>(slot + 0x4404, 1);
    call.write<uint32_t>(slot, call.reg(a1));
}
TMB_WAITS(0x113578);

// bool Camera::cameraIsValidLOSResult(int cam, _hdResult *result): false when the result's material (uint16 +0x2e)
// is 0x2719, 0x271a, 0x271b, 0x2775 or 0x2776.
TMB_ROUTINE(0x1150d0, "cameraIsValidLOSResult__6CameraiP9_hdResult", leaf, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a2 = 6
    };
    const uint32_t material = call.read<uint16_t>(call.reg(a2) + 0x2e);
    const bool invalid = material - 0x2719u < 2 || material == 0x2776 || material == 0x2775 || material == 0x271b;
    call.leave(v1, material);
    call.leave(a0, invalid ? 0 : 1);
    call.leave(v0, invalid ? 0 : 1);
}
TMB_WAITS(0x1150d0);

// void Camera::cameraCheckForcePOV(int cam): when the force request (+0x4414) is set and the camera not yet forced
// (+0x4424): if its point of view is 4, it is saved (+0x10), the camera marked forced and SetCameraPOV(cam, 3). When
// the request is clear and the camera forced: the mark cleared and, unless the point of view is the saved one,
// SetCameraPOV(cam, saved). Both calls tail jumps. t0 this, a3 and t2 cam * 4, a2 this + 0x4414, t1 this + 0x4424.
TMB_ROUTINE(0x114d38, "cameraCheckForcePOV__6Camerai", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10
    };
    constexpr uint32_t kSetCameraPOV = 0x113180; // SetCameraPOV__6Camerai10_cameraPOV
    call.move(t0, a0);
    call.leave(a3, call.reg(a1) << 2);
    call.leave(a2, call.reg(t0) + 0x4414);
    call.leave(v0, call.reg(a2) + call.reg(a3));
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
    call.move(t2, a3);
    if (call.reg64(v1) != 0)
    {
        call.leave(t1, call.reg(t0) + 0x4424);
        call.leave(a0, call.reg(t1) + call.reg(a3));
        call.leave(v0, call.read<uint32_t>(call.reg(a0)));
        const bool forced = call.reg64(v0) != 0;
        call.leave(v0, call.reg(a2) + call.reg(t2));
        if (!forced)
        {
            call.leave(v0, call.reg(t0) + call.reg(a3));
            call.leave(v1, 4);
            call.leave(a2, call.read<uint32_t>(call.reg(v0)));
            const bool four = call.reg(a2) == 4;
            call.move(v1, v0);
            if (!four)
                return;
            call.leave(v0, 1);
            call.write<uint32_t>(call.reg(v1) + 0x10, call.reg(a2));
            call.write<uint32_t>(call.reg(a0), 1);
            call.leave(a2, 3);
            call.move(a0, t0);
            call.jumpGuest(kSetCameraPOV);
            return;
        }
    }
    else
    {
        call.leave(t1, call.reg(t0) + 0x4424);
        call.leave(v0, call.reg(t1) + call.reg(a3));
        call.leave(v1, call.read<uint32_t>(call.reg(v0)));
        const bool forced = call.reg64(v1) != 0;
        call.leave(v0, call.reg(a2) + call.reg(t2));
        if (!forced)
            return;
    }
    // The request read again (v0 its address): set, nothing more.
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
    const bool requested = call.reg64(v1) != 0;
    call.leave(v0, call.reg(t0) + call.reg(a3));
    if (requested)
        return;
    call.leave(v1, call.reg(t1) + call.reg(a3));
    call.move(a0, v0);
    call.leave(a2, call.read<uint32_t>(call.reg(v0) + 0x10));
    call.leave(v0, call.read<uint32_t>(call.reg(a0)));
    const bool same = call.reg64(v0) == call.reg64(a2);
    call.write<uint32_t>(call.reg(v1), 0);
    if (same)
        return;
    call.move(a0, t0);
    call.jumpGuest(kSetCameraPOV);
}
TMB_WAITS(0x114d38);

// void Camera::DetachCamera(int cam, _fvector *position): the camera object (+0x42a0) moved to the position
// (mathfCopyVector into its +0x10); unless already detached, the point of view saved (+0x10), set to 5, the object's
// rotation (+0x60) turned toward the followed cs's position (+0x42b0, its +0x10: mathfRotationFromPointToPoint), its
// +0x64 cleared, and its matrix (+0x20) made from the rotation (mathfRotMatrixRPH, a tail jump). s0 cam * 4 then the
// object + 0x60, s1 this, s2 the object, s3 the object + 0x10, s4 the cs.
TMB_ROUTINE(0x1134b8, "DetachCamera__6CameraiP8_fvector", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, ra = 31
    };
    enum : uint32_t
    {
        kCopyVector = 0x1daf88, kRotationFromPointToPoint = 0x1dbd58, kRotMatrixRPH = 0x1db230, kCopied = 0x1134fc,
        kTurned = 0x113530
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x60, {{s1, 0x10}, {s0, 0}, {s3, 0x30}, {ra, 0x50}, {s4, 0x40}, {s2, 0x20}});
        call.move(s1, a0);
        call.leave(s0, call.reg(a1) << 2);
        const uint32_t slot = call.reg(s1) + call.reg(s0);
        call.leave(v0, slot);
        call.leave(v1, slot);
        call.move(a1, a2);
        call.leave(s2, call.read<uint32_t>(slot + 0x42a0));
        call.leave(s4, call.read<uint32_t>(slot + 0x42b0));
        call.leave(s3, call.reg(s2) + 0x10);
        call.move(a0, s3);
        if (call.callGuest(8, kCopyVector, kCopied))
            return;
        [[fallthrough]];
    }
    case kCopied:
    {
        const uint32_t slot = call.reg(s1) + call.reg(s0);
        call.leave(a0, slot);
        call.leave(a2, 5);
        call.leave(v1, call.read<uint32_t>(slot));
        if (call.reg64(v1) == 5)
        {
            call.close64(0x60, {{ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
            return;
        }
        call.leave(v0, slot);
        call.leave(s0, call.reg(s2) + 0x60);
        call.write<uint32_t>(slot + 0x10, call.reg(v1));
        call.move(a1, s3);
        call.write<uint32_t>(slot, 5);
        call.leave(a2, call.reg(s4) + 0x10);
        call.move(a0, s0);
        if (call.callGuest(8, kRotationFromPointToPoint, kTurned))
            return;
        [[fallthrough]];
    }
    case kTurned:
        call.write<uint32_t>(call.reg(s2) + 0x64, 0);
        call.leave(a0, call.reg(s2) + 0x20);
        call.move(a1, s0);
        call.close64(0x60, {{ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
        call.jumpGuest(kRotMatrixRPH);
        return;
    default:
        return;
    }
}
TMB_RESUMES(0x1134b8, 0x1134fcu, 0x113530u);
TMB_WAITS(0x1134b8);

// void Camera::SetCameraToFollowVehicle(int cam, Vehicle *vehicle, _cs *cs): the vehicle followed before (+0x42c0)
// loses its camera marks (+0x20bc 0, +0x20c0 cam); the new one gets them (+0x20bc 1, +0x20c0 cam); the cs (+0x42b0)
// and vehicle (+0x42c0) kept; the camera block's vectors +0x70 (0, -1, 0), +0x80 (-1, 0, 0), +0x90 (1, 0, 0) and the
// vector +0x4260 + cam*16 (0, 0, 0) set (mathfSetFVector); the block's +0x24 3; SetCameraPOV(cam, its point of
// view); flag +0x4404 set. s0 the camera block, s1 cam * 0x390, s2 1, s3 this, s4 cam, s5 cam * 4; f20 0, f21 -1.
TMB_ROUTINE(0x113050, "SetCameraToFollowVehicle__6CameraiP7VehicleP3_cs", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20,
        s5 = 21, ra = 31
    };
    enum : uint32_t
    {
        kSetFVector = 0x1dc008, kSetCameraPOV = 0x113180, kUp = 0x1130e4, kLeft = 0x1130f8, kRight = 0x113110,
        kCleared = 0x11312c, kPointed = 0x11314c
    };
    constexpr uint32_t kMinusOne = 0xbf800000, kOne = 0x3f800000;
    constexpr uint32_t kF21 = 0x78, kF20 = 0x70;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x80, {{s4, 0x40}, {s3, 0x30}, {s5, 0x50}, {ra, 0x60}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
        call.move(s4, a1);
        call.move(s3, a0);
        const uint32_t self = call.reg(s3), cam = call.reg(s4);
        call.leave(s5, cam << 2);
        call.leave(v1, self + 0x42c0 + call.reg(s5));
        call.write<uint32_t>(call.sp() + kF21, f[21]);
        call.write<uint32_t>(call.sp() + kF20, f[20]);
        call.leave(v0, call.read<uint32_t>(call.reg(v1)));
        call.leave(s1, 0x390);
        if (call.reg64(v0) != 0)
        {
            call.write<uint32_t>(call.reg(v0) + 0x20bc, 0);
            call.write<uint32_t>(call.reg(v0) + 0x20c0, cam);
        }
        f[20] = 0;
        call.leave64(s1, bozo::mult(ctx->hi, ctx->lo, cam, 0x390));
        call.leave(at, kMinusOne);
        f[21] = kMinusOne;
        call.leave(v0, self + call.reg(s5));
        call.leave(s2, 1);
        f[12] = f[20];
        f[13] = f[21];
        const uint32_t vehicle = call.reg(a2);
        call.write<uint32_t>(vehicle + 0x20bc, 1);
        f[14] = f[20];
        call.write<uint32_t>(vehicle + 0x20c0, cam);
        call.leave(s0, self + call.reg(s1) + 0x20);
        call.write<uint32_t>(call.reg(v0) + 0x42b0, call.reg(a3));
        call.leave(a0, call.reg(s0) + 0x70);
        call.write<uint32_t>(call.reg(v1), vehicle);
        if (call.callGuest(8, kSetFVector, kUp))
            return;
        [[fallthrough]];
    }
    case kUp:
        f[12] = f[21];
        call.leave(a0, call.reg(s0) + 0x80);
        f[13] = f[20];
        f[14] = f[20];
        if (call.callGuest(8, kSetFVector, kLeft))
            return;
        [[fallthrough]];
    case kLeft:
        call.leave(at, kOne);
        f[12] = kOne;
        call.leave(a0, call.reg(s0) + 0x90);
        f[13] = f[20];
        f[14] = f[20];
        if (call.callGuest(8, kSetFVector, kRight))
            return;
        [[fallthrough]];
    case kRight:
        f[12] = f[20];
        call.leave(a0, call.reg(s3) + (call.reg(s4) << 4) + 0x4260);
        f[13] = f[12];
        f[14] = f[12];
        if (call.callGuest(8, kSetFVector, kCleared))
            return;
        [[fallthrough]];
    case kCleared:
    {
        const uint32_t self = call.reg(s3);
        call.leave(v1, self + call.reg(s5));
        call.leave(s1, self + call.reg(s1));
        call.leave(v0, 3);
        call.leave(a2, call.read<uint32_t>(call.reg(v1)));
        call.write<uint32_t>(call.reg(s1) + 0x24, 3);
        call.move(a1, s4);
        call.move(a0, s3);
        if (call.callGuest(8, kSetCameraPOV, kPointed))
            return;
        [[fallthrough]];
    }
    case kPointed:
        call.leave(v0, call.reg(s3) + call.reg(s5));
        call.write<uint32_t>(call.reg(v0) + 0x4404, call.reg(s2));
        f[21] = call.read<uint32_t>(call.sp() + kF21);
        f[20] = call.read<uint32_t>(call.sp() + kF20);
        call.close64(0x80, {{ra, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
        return;
    default:
        return;
    }
}
TMB_RESUMES(0x113050, 0x1130e4u, 0x1130f8u, 0x113110u, 0x11312cu, 0x11314cu);
TMB_WAITS(0x113050);
