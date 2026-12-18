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
// void Camera::Init(void): for each of the +0x43e0 views (per-view arrays of words indexed by view, 0x390-byte
// blocks from the camera for the +0x20 copy): +0x42a0[i] = the view's cs (viewGetViewCs(i)) and also the block's
// +0x20, +0x42b0[i] = 0, +0x42c0[i] = 0, +0x0[i] (the POV) = 2, SetCameraPOV(this, i, 2); +0x43e4[i] = 1, +0x4310[i]
// = 0.09f, +0x43f4[i] = 0, +0x4380[i] = 0.018f, +0x4404[i] = 0, the 16-byte vector +0x4260 + i * 16 = (0, 0, 0)
// (mathfSetFVector); +0x4330/+0x43b0/+0x4350/+0x4390/+0x43a0[i] = 0.0f, +0x4434[i] = +0x4464[i] = 1;
// MotionBlurAA::setEnable(false, i). s2 this, s3 the view, s0 i * 4, f20 0.0f (saved at sp+0xd0), s1 1; the array
// addresses kept at sp+0..0x24 and in fp, s4..s7.
TMB_ROUTINE(0x112e50, "Init__6Camera", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kSetCameraPOV = 0x113180, kSetEnable = 0x1bd318, kMathfSetFVector = 0x1dc008, kViewGetViewCs = 0x1fd238, kHaveCs = 0x112f00, kPovSet = 0x112f58, kVectorCleared = 0x112fb8, kBlurOff = 0x113008, kView = 0x112ef8
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kView:
        goto view;
    case kHaveCs:
        goto haveCs;
    case kPovSet:
        goto povSet;
    case kVectorCleared:
        goto vectorCleared;
    case kBlurOff:
        goto blurOff;
    default:
        return;
    }
    call.open64(0xe0, {{s3, 0x60}, {s2, 0x50}, {ra, 0xc0}, {fp, 0xb0}, {s7, 0xa0}, {s6, 0x90}, {s5, 0x80}, {s4, 0x70}, {s1, 0x40}, {s0, 0x30}});
    call.move(s2, a0);
    call.write<uint32_t>(call.sp() + 0xd0, f[20]);
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x43e0));
    call.leave(s3, 0);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto done;
    call.leave(v0, call.reg(s2) + 0x42a0);
    call.leave(v1, call.reg(s2) + 0x42b0);
    call.write<uint32_t>(call.sp() + 0x10, call.reg(v0));
    call.leave(a0, call.reg(s2) + 0x42c0);
    call.write<uint32_t>(call.sp() + 0x24, call.reg(v1));
    call.leave(a1, call.reg(s2) + 0x4310);
    call.leave(v0, call.reg(s2) + 0x4380);
    call.leave(v1, call.reg(s2) + 0x43e4);
    call.write<uint32_t>(call.sp() + 8, call.reg(a0));
    call.leave(fp, call.reg(s2) + 0x4350);
    call.write<uint32_t>(call.sp() + 4, call.reg(a1));
    call.leave(a0, call.reg(s2) + 0x43f4);
    call.write<uint32_t>(call.sp() + 0x14, call.reg(v0));
    call.leave(a1, call.reg(s2) + 0x4404);
    call.write<uint32_t>(call.sp(), call.reg(v1));
    call.leave(v0, call.reg(s2) + 0x4330);
    call.leave(v1, call.reg(s2) + 0x43b0);
    call.write<uint32_t>(call.sp() + 0xc, call.reg(a0));
    call.write<uint32_t>(call.sp() + 0x18, call.reg(a1));
    call.leave(s7, call.reg(s2) + 0x4390);
    call.write<uint32_t>(call.sp() + 0x20, call.reg(v0));
    call.leave(s6, call.reg(s2) + 0x43a0);
    call.write<uint32_t>(call.sp() + 0x1c, call.reg(v1));
    call.leave(s5, call.reg(s2) + 0x4434);
    call.leave(s4, call.reg(s2) + 0x4464);
    call.move(a0, s3);
view:
    call.leave(s0, call.reg(s3) << 2);
    if (call.callGuest(8, kViewGetViewCs, kHaveCs)) return;
haveCs:
    call.leave(s1, 1);
    call.leave(a0, 0x390);
    call.leave(a1, call.read<uint32_t>(call.sp() + 0x10));
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(s3), call.reg(a0)));
    call.leave(a3, call.reg(s2) + call.reg(s0));
    call.leave(a2, 2);
    f[20] = 0;
    call.leave(a0, call.reg(v1) + call.reg(s2));
    call.leave(v1, call.reg(a1) + call.reg(s0));
    call.leave(a1, call.read<uint32_t>(call.sp() + 0x24));
    call.write<uint32_t>(call.reg(v1), call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.sp() + 8));
    call.leave(t1, call.reg(a1) + call.reg(s0));
    call.write<uint32_t>(call.reg(a0) + 0x20, call.reg(v0));
    call.move(a1, s3);
    call.leave(t0, call.reg(v1) + call.reg(s0));
    call.move(a0, s2);
    call.leave(v1, 2);
    call.write<uint32_t>(call.reg(t1), 0);
    call.write<uint32_t>(call.reg(a3), call.reg(v1));
    call.write<uint32_t>(call.reg(t0), 0);
    if (call.callGuest(8, kSetCameraPOV, kPovSet)) return;
povSet:
    call.leave(a0, call.read<uint32_t>(call.sp()));
    f[12] = f[20];
    f[0] = call.read<uint32_t>(0x4f767c); // 0.09f
    f[13] = f[20];
    call.leave(v0, call.reg(a0) + call.reg(s0));
    f[1] = call.read<uint32_t>(0x4f7680); // 0.018f
    call.write<uint32_t>(call.reg(v0), call.reg(s1));
    call.leave(a0, call.reg(s3) << 4);
    call.leave(a0, call.reg(a0) + 0x4260);
    f[14] = f[20];
    call.leave(a1, call.read<uint32_t>(call.sp() + 4));
    call.leave(a0, call.reg(s2) + call.reg(a0));
    call.leave(v0, call.reg(a1) + call.reg(s0));
    call.leave(a1, call.read<uint32_t>(call.sp() + 0xc));
    call.write<uint32_t>(call.reg(v0), f[0]);
    call.leave(v1, call.reg(a1) + call.reg(s0));
    call.write<uint32_t>(call.reg(v1), 0);
    call.leave(v1, call.read<uint32_t>(call.sp() + 0x14));
    call.leave(a1, call.read<uint32_t>(call.sp() + 0x18));
    call.leave(v0, call.reg(v1) + call.reg(s0));
    call.leave(v1, call.reg(a1) + call.reg(s0));
    call.write<uint32_t>(call.reg(v0), f[1]);
    call.write<uint32_t>(call.reg(v1), 0);
    if (call.callGuest(8, kMathfSetFVector, kVectorCleared)) return;
vectorCleared:
    call.leave(v1, call.read<uint32_t>(call.sp() + 0x20));
    call.move(a1, s3);
    call.leave(a0, call.read<uint32_t>(call.sp() + 0x1c));
    call.leave(s3, call.reg(s3) + 1);
    call.leave(v0, call.reg(v1) + call.reg(s0));
    call.write<uint32_t>(call.reg(v0), f[20]);
    call.leave(v1, call.reg(a0) + call.reg(s0));
    call.write<uint32_t>(call.reg(v1), f[20]);
    call.leave(a0, call.reg(fp) + call.reg(s0));
    call.write<uint32_t>(call.reg(a0), f[20]);
    call.leave(v1, call.reg(s5) + call.reg(s0));
    call.leave(v0, call.reg(s7) + call.reg(s0));
    call.leave(a0, call.reg(s4) + call.reg(s0));
    call.write<uint32_t>(call.reg(v1), call.reg(s1));
    call.leave(s0, call.reg(s6) + call.reg(s0));
    call.write<uint32_t>(call.reg(v0), f[20]);
    call.write<uint32_t>(call.reg(a0), call.reg(s1));
    call.write<uint32_t>(call.reg(s0), f[20]);
    call.leave(a0, 0);
    if (call.callGuest(8, kSetEnable, kBlurOff)) return;
blurOff:
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x43e0));
    call.leave(v0, static_cast<int64_t>(call.reg64(s3)) < static_cast<int64_t>(call.reg64(v0)));
    if (call.reg64(v0) != 0)
    {
        call.move(a0, s3);
        if (call.checkpoint(32, kView)) return;
        goto view;
    }
done:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xc0));
    call.leave64(fp, call.read<uint64_t>(call.sp() + 0xb0));
    call.leave64(s7, call.read<uint64_t>(call.sp() + 0xa0));
    call.leave64(s6, call.read<uint64_t>(call.sp() + 0x90));
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0x80));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0x70));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x60));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x50));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x30));
    f[20] = call.read<uint32_t>(call.sp() + 0xd0);
    call.leave(sp, call.sp() + 0xe0);
    return;
}
TMB_RESUMES(0x112e50, 0x112ef8u, 0x112f00u, 0x112f58u, 0x112fb8u, 0x113008u);
TMB_WAITS(0x112e50);

// void Camera::SetCameraPOV(int view, cameraPOV pov): the POV word +0[view] = pov. With a vehicle (+0x42c0[view]),
// its offset pair s1 is chosen by the screen layout (viewGetScreenDisplay: 0 full screen, where 3+ players (game +
// 0x1b3db8) use the +0x1f40 set and fewer the +0x1fd0 set; 2 the +0x1f70 set; 1 the +0x1fa0 set; any other layout
// none) and the POV (1, 2, 3: +0, +0xc, +0x18 within the set; any other +0x24), +0x4320[view] = 0.001f and the vector +0x4220 + view * 16
// = the vehicle's +0x1d0 (mathfCopyVector). Without a vehicle +0x42d0[view] = +0x4300[view] = 0 and no pair. A pair
// gives +0x42d0[view] = pair[0] and +0x4300[view] = pair[1]. A vehicle with +0x243c set lowers +0x42d0[view] by
// 15.0f and, for pov other than 4, raises +0x4300[view] by 10.0f. The vector +0x4260 + view * 16 = 0
// (mathfSetFVector). For pov > 0: +0x42e0[view] = sqrt(+0x42d0^2 + +0x4300^2) (sqrtf only when the fast root is NaN)
// and the view cs's (+0x42a0[view]) +0x64 = 0.0f. For pov 1..4 +0x43c0[view] = +0x42d0[view], +0x43d0[view] =
// +0x4300[view]. s4 this, s6 view, s5/s7 view * 4, s3 view * 16, s2 pov, s0 the vehicle, s1 the pair, f20 0.0f.
TMB_ROUTINE(0x113180, "SetCameraPOV__6Camerai10_cameraPOV", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfCopyVector = 0x1daf88, kMathfSetFVector = 0x1dc008, kViewGetScreenDisplay = 0x1fe510, kSqrtf = 0x2142d0, kLayoutFull = 0x1131e0, kLayoutTwo = 0x1132a0, kLayoutOther = 0x1132fc, kTargetCopied = 0x113370, kVectorCleared = 0x113410, kRooted = 0x113450
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kLayoutFull:
        goto layoutFull;
    case kLayoutTwo:
        goto layoutTwo;
    case kLayoutOther:
        goto layoutOther;
    case kTargetCopied:
        goto targetCopied;
    case kVectorCleared:
        goto vectorCleared;
    case kRooted:
        goto rooted;
    default:
        return;
    }
    call.open64(0xa0, {{s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s7, 0x70}, {s2, 0x20}, {s1, 0x10}, {ra, 0x80}, {s3, 0x30}, {s0, 0}});
    call.move(s6, a1);
    call.leave(s5, call.reg(s6) << 2);
    call.move(s4, a0);
    call.leave(v0, call.reg(s4) + call.reg(s5));
    call.move(s2, a2);
    call.move(v1, v0);
    call.move(s7, s5);
    call.write<uint32_t>(call.sp() + 0x90, f[20]);
    call.leave(s1, 0);
    call.leave(s0, call.read<uint32_t>(call.reg(v0) + 0x42c0));
    call.write<uint32_t>(call.reg(v1), call.reg(s2));
    if (call.reg64(s0) == 0)
        goto noVehicle;
     if (call.callGuest(8, kViewGetScreenDisplay, kLayoutFull)) return;
layoutFull:
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.read<uint32_t>(sym::game));
        if (c)
            goto notFull;
    }
    call.leave(a0, 0x1b0000);
    call.leave(v0, call.reg(v0) + call.reg(a0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x3db8));
    call.leave(v1, static_cast<int64_t>(call.reg64(v1)) < 3);
    call.leave(v0, 2);
    if (call.reg64(v1) != 0)
        goto fullMany;
    {
        const bool c = call.reg64(s2) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < 3);
        if (c)
            goto fullFewPov2;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (c)
            goto fullFewPov3;
    }
    call.leave(s1, call.reg(s0) + 0x1ff4);
    if (call.reg64(s2) == call.reg64(v0))
        goto fullFewPov1;
    call.leave(s3, call.reg(s6) << 4);
    goto setTarget;
fullFewPov3:
    call.leave(v0, 3);
    call.leave(s1, call.reg(s0) + 0x1ff4);
    if (call.reg64(s2) == call.reg64(v0))
        goto fullFewPov3Set;
    call.leave(s3, call.reg(s6) << 4);
    goto setTarget;
fullFewPov1:
    call.leave(s1, call.reg(s0) + 0x1fd0);
    goto pairChosen;
fullFewPov2:
    call.leave(s1, call.reg(s0) + 0x1fdc);
    goto pairChosen;
fullFewPov3Set:
    call.leave(s1, call.reg(s0) + 0x1fe8);
    goto pairChosen;
fullMany:
    {
        const bool c = call.reg64(s2) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < 3);
        if (c)
            goto fullManyPov2;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (c)
            goto fullManyPov3;
    }
    call.leave(s1, call.reg(s0) + 0x1f64);
    if (call.reg64(s2) == call.reg64(v0))
        goto fullManyPov1;
    call.leave(s3, call.reg(s6) << 4);
    goto setTarget;
fullManyPov3:
    call.leave(v0, 3);
    call.leave(s1, call.reg(s0) + 0x1f64);
    if (call.reg64(s2) == call.reg64(v0))
        goto fullManyPov3Set;
    call.leave(s3, call.reg(s6) << 4);
    goto setTarget;
fullManyPov1:
    call.leave(s1, call.reg(s0) + 0x1f40);
    goto pairChosen;
fullManyPov2:
    call.leave(s1, call.reg(s0) + 0x1f4c);
    goto pairChosen;
fullManyPov3Set:
    call.leave(s1, call.reg(s0) + 0x1f58);
    goto pairChosen;
notFull:
    call.leave(s3, 2);
    if (call.callGuest(8, kViewGetScreenDisplay, kLayoutTwo)) return;
layoutTwo:
    if (call.reg64(v0) != call.reg64(s3))
        goto notTwo;
    call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < 3);
    if (call.reg64(s2) == call.reg64(s3))
        goto twoPov2;
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (c)
            goto twoPov3;
    }
    call.leave(s1, call.reg(s0) + 0x1f94);
    if (call.reg64(s2) == call.reg64(v0))
        goto twoPov1;
    call.leave(s3, call.reg(s6) << 4);
    goto setTarget;
twoPov3:
    call.leave(v0, 3);
    call.leave(s1, call.reg(s0) + 0x1f94);
    if (call.reg64(s2) == call.reg64(v0))
        goto twoPov3Set;
    call.leave(s3, call.reg(s6) << 4);
    goto setTarget;
twoPov1:
    call.leave(s1, call.reg(s0) + 0x1f70);
    goto pairChosen;
twoPov2:
    call.leave(s1, call.reg(s0) + 0x1f7c);
    goto pairChosen;
twoPov3Set:
    call.leave(s1, call.reg(s0) + 0x1f88);
    goto pairChosen;
notTwo:
     if (call.callGuest(8, kViewGetScreenDisplay, kLayoutOther)) return;
layoutOther:
    call.move(v1, v0);
    call.leave(v0, 1);
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(s3, call.reg(s6) << 4);
        goto setTarget;
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < 3);
    if (call.reg64(s2) == call.reg64(s3))
        goto otherPov2;
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 3);
        if (c)
            goto otherPov3;
    }
    call.leave(s1, call.reg(s0) + 0x1fc4);
    if (call.reg64(s2) == call.reg64(v1))
        goto otherPov1;
    call.leave(s3, call.reg(s6) << 4);
    goto setTarget;
otherPov3:
    call.leave(s1, call.reg(s0) + 0x1fc4);
    if (call.reg64(s2) == call.reg64(v0))
        goto otherPov3Set;
    call.leave(s3, call.reg(s6) << 4);
    goto setTarget;
otherPov1:
    call.leave(s1, call.reg(s0) + 0x1fa0);
    goto pairChosen;
otherPov2:
    call.leave(s1, call.reg(s0) + 0x1fac);
    goto pairChosen;
otherPov3Set:
    call.leave(s1, call.reg(s0) + 0x1fb8);
pairChosen:
    call.leave(s3, call.reg(s6) << 4);
setTarget:
    f[0] = call.read<uint32_t>(0x4f7684); // 0.001f
    call.leave(v0, call.reg(s4) + call.reg(s5));
    call.leave(a0, call.reg(s3) + 0x4220);
    call.write<uint32_t>(call.reg(v0) + 0x4320, f[0]);
    call.leave(a0, call.reg(s4) + call.reg(a0));
    call.leave(a1, call.reg(s0) + 0x1d0);
    if (call.callGuest(8, kMathfCopyVector, kTargetCopied)) return;
targetCopied:
     goto applyPair;
noVehicle:
    call.leave(s3, call.reg(s6) << 4);
    call.move(v1, v0);
    call.write<uint32_t>(call.reg(v0) + 0x42d0, 0);
    call.write<uint32_t>(call.reg(v1) + 0x4300, 0);
applyPair:
    call.leave(v0, call.reg(s4) + call.reg(s5));
    if (call.reg64(s1) == 0)
        goto checkLowered;
    f[1] = call.read<uint32_t>(call.reg(s1));
    call.move(v1, v0);
    call.write<uint32_t>(call.reg(v0) + 0x42d0, f[1]);
    f[0] = call.read<uint32_t>(call.reg(s1) + 4);
    call.write<uint32_t>(call.reg(v1) + 0x4300, f[0]);
checkLowered:
    if (call.reg64(s0) == 0)
        goto clearVector;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x243c));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.reg(s4) + 0x42d0);
        if (c)
            goto clearVector;
    }
    call.leave(at, 0x41700000); // 15.0f
    f[1] = call.reg(at);
    call.leave(v0, call.reg(v0) + call.reg(s5));
    call.leave(v1, 4);
    f[0] = call.read<uint32_t>(call.reg(v0));
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    call.write<uint32_t>(call.reg(v0), f[0]);
    if (call.reg64(s2) == call.reg64(v1))
        goto clearVector;
    call.leave(v0, call.reg(s4) + 0x4300);
    call.leave(at, 0x41200000); // 10.0f
    f[1] = call.reg(at);
    call.leave(v0, call.reg(v0) + call.reg(s7));
    f[0] = call.read<uint32_t>(call.reg(v0));
    f[0] = bozo::fadd(ctx, f[0], f[1]);
    call.write<uint32_t>(call.reg(v0), f[0]);
clearVector:
    f[20] = 0;
    call.leave(a0, call.reg(s3) + 0x4260);
    call.leave(a0, call.reg(s4) + call.reg(a0));
    f[12] = f[20];
    f[13] = f[20];
    f[14] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kVectorCleared)) return;
vectorCleared:
    call.leave(v0, call.reg(s4) + call.reg(s5));
    if (static_cast<int64_t>(call.reg64(s2)) <= 0)
        goto copyOffsets;
    call.leave(v1, call.reg(s4) + 0x42e0);
    call.move(a0, v0);
    f[1] = call.read<uint32_t>(call.reg(v0) + 0x42d0);
    f[0] = call.read<uint32_t>(call.reg(a0) + 0x4300);
    f[1] = bozo::fmul(ctx, f[1], f[1]);
    f[0] = bozo::fmul(ctx, f[0], f[0]);
    f[12] = bozo::fadd(ctx, f[1], f[0]);
    f[0] = bozo::fsqrt(ctx, f[12]);
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[0]));
    call.leave(s0, call.reg(v1) + call.reg(s5));
    if (bozo::fcond(ctx))
        goto rooted;
     if (call.callGuest(8, kSqrtf, kRooted)) return;
rooted:
    call.leave(v1, call.reg(s4) + call.reg(s7));
    call.write<uint32_t>(call.reg(s0), f[0]);
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x42a0));
    call.write<uint32_t>(call.reg(v0) + 0x64, f[20]);
copyOffsets:
    call.leave(v0, call.reg(s2) - 0x1);
    call.leave(v0, call.reg64(v0) < 0x4ull);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x80));
    if (call.reg64(v0) != 0)
        goto done;
    call.leave(v0, call.reg(s4) + call.reg(s5));
    f[1] = call.read<uint32_t>(call.reg(v0) + 0x42d0);
    call.move(a0, v0);
    call.move(v1, v0);
    call.write<uint32_t>(call.reg(a0) + 0x43c0, f[1]);
    f[0] = call.read<uint32_t>(call.reg(v1) + 0x4300);
    call.write<uint32_t>(call.reg(v0) + 0x43d0, f[0]);
done:
    call.leave64(s7, call.read<uint64_t>(call.sp() + 0x70));
    call.leave64(s6, call.read<uint64_t>(call.sp() + 0x60));
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0x50));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    f[20] = call.read<uint32_t>(call.sp() + 0x90);
    call.leave(sp, call.sp() + 0xa0);
    return;
}
TMB_RESUMES(0x113180, 0x1131e0u, 0x1132a0u, 0x1132fcu, 0x113370u, 0x113410u, 0x113450u);
TMB_WAITS(0x113180);

// void Camera::TogglePOV(int view): steps the POV word +0[view] to the next one: 0 -> 1, 1 -> 2, 2 -> 3 (5 when game
// + 0x1a6650 is 0), 3 -> 4 (when +0x4434[view] is set and +0x4414[view] is 0) else 1 (0 when game + 0x1a6650 is 0),
// 4 -> 5, 5 -> 1 (0 when game + 0x1a6650 is 0), others -> 1. Then SetCameraPOV(this, view, pov), and when +0x4414[view]
// is set +0x10[view] = the POV. s0 this, s3/s4 view * 4, s1 this + 0x4414, s2 the POV word, a2 its address, a3 1.
TMB_ROUTINE(0x114940, "TogglePOV__6Camerai", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSetCameraPOV = 0x113180, kPovSet = 0x114a7c
    };
    const auto finish = [&] { call.close64(0x60, {{s3, 0x30}, {s0, 0}, {s4, 0x40}, {ra, 0x50}, {s2, 0x20}, {s1, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kPovSet:
        goto povSet;
    default:
        return;
    }
    call.open64(0x60, {{s3, 0x30}, {s0, 0}, {s4, 0x40}, {ra, 0x50}, {s2, 0x20}, {s1, 0x10}});
    call.leave(s3, call.reg(a1) << 2);
    call.move(s0, a0);
    call.leave(a2, call.reg(s0) + call.reg(s3));
    call.leave(v1, call.read<uint32_t>(call.reg(a2)));
    call.move(s4, s3);
    if (call.reg64(v1) != 0)
        goto fromOne;
    call.leave(v0, 1);
    goto storePov;
fromOne:
    call.leave(a3, 1);
    call.leave(v0, 2);
    if (call.reg64(v1) != call.reg64(a3))
        goto fromTwo;
    call.leave(s1, call.reg(s0) + 0x4414);
    goto storePovLoaded;
fromTwo:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 5);
        if (c)
            goto fromThree;
    }
    call.leave(v0, call.read<uint32_t>(sym::game));
    call.leave(v1, 0x1a0000);
    call.leave64(v1, call.reg64(v1) | 0x8000ull);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x6650));
    call.leave(v0, 3);
    if (call.reg64(a0) != 0)
        goto storePov;
    call.leave(v0, 5);
    goto storePov;
fromThree:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 3);
        if (c)
            goto fromFour;
    }
storePov:
    call.leave(s1, call.reg(s0) + 0x4414);
storePovLoaded:
    call.write<uint32_t>(call.reg(a2), call.reg(v0));
    goto apply;
fromFour:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 4);
        if (c)
            goto fromFive;
    }
    call.leave(v0, call.reg(s0) + call.reg(s3));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x4434));
    call.leave(s1, call.reg(s0) + 0x4414);
    if (call.reg64(v1) == 0)
        goto noRear;
    call.leave(v0, call.reg(s1) + call.reg(s3));
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
    call.leave(v0, call.read<uint32_t>(sym::game));
    if (call.reg64(v1) != 0)
        goto checkGame;
    call.leave(v0, 4);
    call.write<uint32_t>(call.reg(a2), call.reg(v0));
    goto apply;
noRear:
    call.leave(v0, call.read<uint32_t>(sym::game));
checkGame:
    call.leave(v1, 0x1a0000);
    call.leave64(v1, call.reg64(v1) | 0x8000ull);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x6650));
    call.leave(v1, call.reg(s0) + call.reg(s4));
    if (call.reg64(a0) != 0)
        goto toOne;
    call.leave(v0, call.reg(s0) + call.reg(s4));
    call.write<uint32_t>(call.reg(v0), 0);
    goto apply;
toOne:
    call.leave(v0, 1);
    call.write<uint32_t>(call.reg(v1), call.reg(v0));
    goto apply;
fromFive:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 6);
        if (c)
            goto toOneDefault;
    }
    call.leave(v0, call.read<uint32_t>(sym::game));
    call.leave(v1, 0x1a0000);
    call.leave64(v1, call.reg64(v1) | 0x8000ull);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x6650));
    if (call.reg64(a0) != 0)
    {
        call.write<uint32_t>(call.reg(a2), call.reg(a3));
        goto povStored;
    }
    call.write<uint32_t>(call.reg(a2), 0);
    goto povStored;
toOneDefault:
    call.write<uint32_t>(call.reg(a2), call.reg(a3));
povStored:
    call.leave(s1, call.reg(s0) + 0x4414);
apply:
    call.leave(s2, call.reg(s0) + call.reg(s4));
    call.move(a0, s0);
    call.leave(a2, call.read<uint32_t>(call.reg(s2)));
    if (call.callGuest(8, kSetCameraPOV, kPovSet)) return;
povSet:
    call.leave(v0, call.reg(s1) + call.reg(s4));
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
    call.leave(v0, call.reg(s0) + call.reg(s3));
    if (call.reg64(v1) == 0)
        goto done;
    call.leave(v1, call.read<uint32_t>(call.reg(s2)));
    call.write<uint32_t>(call.reg(v0) + 0x10, call.reg(v1));
done:
    return finish();
}
TMB_RESUMES(0x114940, 0x114a7cu);
TMB_WAITS(0x114940);

// void Camera::SetCameraOffsets(int view, float back, float up, float f14, float x, float side, float far): with a
// vehicle (+0x42c0[view]) the POV's offset triple is chosen as in SetCameraPOV (screen layout via
// viewGetScreenDisplay, 3+ players for the full screen, POV word +0[view] 1..4 picking +0, +0xc, +0x18, +0x24 of the
// set; other POVs none) and set to (f12, f13, f16); then SetCameraPOV(this, view, pov). In every case +0x4310[view] = f15 and
// +0x4350[view] = f17. s3 this, s5 view, s4 view * 4, s0 the vehicle, s1 the triple; f20 f16, f21 f13, f22 f12, f23
// f17, f24 f15 (f20..f24 saved at sp+0x70..0x90).
TMB_ROUTINE(0x114ad0, "SetCameraOffsets__6Cameraiffffff", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSetCameraPOV = 0x113180, kViewGetScreenDisplay = 0x1fe510, kLayoutFull = 0x114b3c, kLayoutTwo = 0x114c0c, kLayoutOther = 0x114c6c, kPovSet = 0x114ce8
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kLayoutFull:
        goto layoutFull;
    case kLayoutTwo:
        goto layoutTwo;
    case kLayoutOther:
        goto layoutOther;
    case kPovSet:
        goto povSet;
    default:
        return;
    }
    call.open64(0xa0, {{s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s1, 0x10}, {ra, 0x60}, {s2, 0x20}, {s0, 0}});
    call.move(s5, a1);
    call.leave(s4, call.reg(s5) << 2);
    call.move(s3, a0);
    call.write<uint32_t>(call.sp() + 0x90, f[24]);
    call.leave(v0, call.reg(s3) + call.reg(s4));
    call.write<uint32_t>(call.sp() + 0x88, f[23]);
    f[24] = f[15];
    call.write<uint32_t>(call.sp() + 0x80, f[22]);
    f[23] = f[17];
    call.write<uint32_t>(call.sp() + 0x78, f[21]);
    f[22] = f[12];
    call.write<uint32_t>(call.sp() + 0x70, f[20]);
    f[21] = f[13];
    f[20] = f[16];
    call.leave(s0, call.read<uint32_t>(call.reg(v0) + 0x42c0));
    call.leave(s1, 0);
    if (call.reg64(s0) == 0)
        goto storeScalars;
     if (call.callGuest(8, kViewGetScreenDisplay, kLayoutFull)) return;
layoutFull:
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.read<uint32_t>(sym::game));
        if (c)
            goto notFull;
    }
    call.leave(a0, 0x1b0000);
    call.leave(v0, call.reg(v0) + call.reg(a0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x3db8));
    call.leave(v1, static_cast<int64_t>(call.reg64(v1)) < 3);
    call.leave(v0, call.reg(s3) + call.reg(s4));
    if (call.reg64(v1) != 0)
        goto fullMany;
    call.leave(v1, 2);
    call.leave(a0, call.read<uint32_t>(call.reg(v0)));
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 3);
    if (call.reg64(a0) == call.reg64(v1))
        goto fullFewPov2;
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (c)
            goto fullFewPov3;
    }
    if (call.reg64(a0) == call.reg64(v0))
    {
        call.leave(s1, call.reg(s0) + 0x1fd0);
        goto setTriple;
    }
     goto setTriple;
fullFewPov3:
    call.leave(v0, 3);
    {
        const bool c = call.reg64(a0) == call.reg64(v0);
        call.leave(v0, 4);
        if (c)
            goto fullFewPov4;
    }
    if (call.reg64(a0) == call.reg64(v0))
    {
        call.leave(s1, call.reg(s0) + 0x1ff4);
        goto setTriple;
    }
     goto setTriple;
fullFewPov2:
    call.leave(s1, call.reg(s0) + 0x1fdc);
    goto setTriple;
fullFewPov4:
    call.leave(s1, call.reg(s0) + 0x1fe8);
    goto setTriple;
fullMany:
    call.leave(v1, 2);
    call.leave(a0, call.read<uint32_t>(call.reg(v0)));
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 3);
    if (call.reg64(a0) == call.reg64(v1))
        goto fullManyPov2;
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (c)
            goto fullManyPov3;
    }
    if (call.reg64(a0) == call.reg64(v0))
    {
        call.leave(s1, call.reg(s0) + 0x1f40);
        goto setTriple;
    }
     goto setTriple;
fullManyPov3:
    call.leave(v0, 3);
    {
        const bool c = call.reg64(a0) == call.reg64(v0);
        call.leave(v0, 4);
        if (c)
            goto fullManyPov4;
    }
    if (call.reg64(a0) == call.reg64(v0))
    {
        call.leave(s1, call.reg(s0) + 0x1f64);
        goto setTriple;
    }
     goto setTriple;
fullManyPov2:
    call.leave(s1, call.reg(s0) + 0x1f4c);
    goto setTriple;
fullManyPov4:
    call.leave(s1, call.reg(s0) + 0x1f58);
    goto setTriple;
notFull:
    call.leave(s2, 2);
    if (call.callGuest(8, kViewGetScreenDisplay, kLayoutTwo)) return;
layoutTwo:
    {
        const bool c = call.reg64(v0) != call.reg64(s2);
        call.leave(v0, call.reg(s3) + call.reg(s4));
        if (c)
            goto notTwo;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 3);
    if (call.reg64(v1) == call.reg64(s2))
        goto twoPov2;
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (c)
            goto twoPov3;
    }
    if (call.reg64(v1) == call.reg64(v0))
    {
        call.leave(s1, call.reg(s0) + 0x1f70);
        goto setTriple;
    }
     goto setTriple;
twoPov3:
    call.leave(v0, 3);
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 4);
        if (c)
            goto twoPov4;
    }
    if (call.reg64(v1) == call.reg64(v0))
    {
        call.leave(s1, call.reg(s0) + 0x1f94);
        goto setTriple;
    }
     goto setTriple;
twoPov2:
    call.leave(s1, call.reg(s0) + 0x1f7c);
    goto setTriple;
twoPov4:
    call.leave(s1, call.reg(s0) + 0x1f88);
    goto setTriple;
notTwo:
     if (call.callGuest(8, kViewGetScreenDisplay, kLayoutOther)) return;
layoutOther:
    call.move(a0, v0);
    call.leave(v0, 1);
    {
        const bool c = call.reg64(a0) != call.reg64(v0);
        call.leave(v0, call.reg(s3) + call.reg(s4));
        if (c)
            goto setTriple;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 3);
    if (call.reg64(v1) == call.reg64(s2))
        goto otherPov2;
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, 3);
        goto otherPov3;
    }
    if (call.reg64(v1) == call.reg64(a0))
    {
        call.leave(s1, call.reg(s0) + 0x1fa0);
        goto setTriple;
    }
     goto setTriple;
otherPov3:
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 4);
        if (c)
            goto otherPov4;
    }
    if (call.reg64(v1) == call.reg64(v0))
    {
        call.leave(s1, call.reg(s0) + 0x1fc4);
        goto setTriple;
    }
     goto setTriple;
otherPov2:
    call.leave(s1, call.reg(s0) + 0x1fac);
    goto setTriple;
otherPov4:
    call.leave(s1, call.reg(s0) + 0x1fb8);
setTriple:
    call.leave(v0, call.reg(s3) + call.reg(s4));
    if (call.reg64(s1) == 0)
        goto applyPov;
    call.write<uint32_t>(call.reg(s1) + 8, f[20]);
    call.write<uint32_t>(call.reg(s1), f[22]);
    call.write<uint32_t>(call.reg(s1) + 4, f[21]);
applyPov:
    call.move(a1, s5);
    call.leave(a2, call.read<uint32_t>(call.reg(v0)));
    call.move(a0, s3);
    if (call.callGuest(8, kSetCameraPOV, kPovSet)) return;
povSet:
    call.leave(v0, call.reg(s3) + call.reg(s4));
storeScalars:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x60));
    call.write<uint32_t>(call.reg(v0) + 0x4310, f[24]);
    call.move(v1, v0);
    call.write<uint32_t>(call.reg(v1) + 0x4350, f[23]);
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0x50));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    f[24] = call.read<uint32_t>(call.sp() + 0x90);
    f[23] = call.read<uint32_t>(call.sp() + 0x88);
    f[22] = call.read<uint32_t>(call.sp() + 0x80);
    f[21] = call.read<uint32_t>(call.sp() + 0x78);
    f[20] = call.read<uint32_t>(call.sp() + 0x70);
    call.leave(sp, call.sp() + 0xa0);
    return;
}
TMB_RESUMES(0x114ad0, 0x114b3cu, 0x114c0cu, 0x114c6cu, 0x114ce8u);
TMB_WAITS(0x114ad0);

// void Camera::UpdateMotionBlur(int view): only for a vehicle (+0x42c0[view]) of kind 0x1a0 whose POV (+0[view]) is
// allowed by thisPOVcanBeMotionBlurred, else MotionBlurAA::setEnable(false, view) (tail jump). With the vehicle's
// +0x23bc set: the vector +0x4260 + view * 16 gets x = -20.0f, alpha +0x4390[view] eases toward 90.0f
// (smoothEasyIn(.., 90.0f, 0.1f, 0.01f)), enlarge +0x43a0[view] toward 90.0f (0.05f, 0.01f), setAlpha, setEnlarge and
// tail jump setEnable(true, view). Otherwise, while alpha is above 0.4f it eases toward 0 (0.1f, 0.01f): at or under
// 0.4f the vector is zeroed, setEnable(false, view) and alpha = enlarge = 0; else enlarge eases toward 0, setAlpha
// and tail jump setEnable(true, view). s0 this, s2 view, s3 view * 4, s1/s0 the alpha/enlarge words, f20..f23 the
// targets and rates (saved at sp+0x50..0x68).
TMB_ROUTINE(0x114de0, "UpdateMotionBlur__6Camerai", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSetAlpha = 0x1bd2b0, kSetEnable = 0x1bd318, kSetEnlarge = 0x1bd330, kMathfSetFVector = 0x1dc008, kSmoothEasyIn = 0x1ee1c8, kAlphaUp = 0x114e98, kEnlargeUp = 0x114eb8, kAlphaSetUp = 0x114ec8, kEnlargeSet = 0x114ed4, kAlphaDown = 0x114f40, kVectorCleared = 0x114f6c, kBlurOff = 0x114f78, kEnlargeDown = 0x114fa4, kAlphaSetDown = 0x114fb4
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kAlphaUp:
        goto alphaUp;
    case kEnlargeUp:
        goto enlargeUp;
    case kAlphaSetUp:
        goto alphaSetUp;
    case kEnlargeSet:
        goto enlargeSet;
    case kAlphaDown:
        goto alphaDown;
    case kVectorCleared:
        goto vectorCleared;
    case kBlurOff:
        goto blurOff;
    case kEnlargeDown:
        goto enlargeDown;
    case kAlphaSetDown:
        goto alphaSetDown;
    default:
        return;
    }
    call.open64(0x70, {{s2, 0x20}, {s3, 0x30}, {s0, 0}, {ra, 0x40}, {s1, 0x10}});
    call.leave(v0, 0x1a0);
    call.move(s2, a1);
    call.leave(s3, call.reg(s2) << 2);
    call.move(s0, a0);
    call.leave(v1, call.reg(s0) + call.reg(s3));
    call.write<uint32_t>(call.sp() + 0x68, f[23]);
    call.write<uint32_t>(call.sp() + 0x60, f[22]);
    call.write<uint32_t>(call.sp() + 0x58, f[21]);
    call.write<uint32_t>(call.sp() + 0x50, f[20]);
    call.leave(a1, call.read<uint32_t>(call.reg(v1) + 0x42c0));
    call.leave(a0, call.read<uint32_t>(call.reg(a1) + 0x20a8));
    if (call.reg64(a0) != call.reg64(v0))
    {
        call.move(a1, s2);
        goto notBlurVehicle;
    }
    call.move(a0, v1);
    call.leave(v0, call.read<uint32_t>(call.reg(a0)));
    call.leave(v1, 0x230000);
    call.leave(v1, sym::thisPOVcanBeMotionBlurred.address);
    // thisPOVcanBeMotionBlurred;
    call.leave(v0, call.reg(v0) << 2);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.leave(a0, call.read<uint32_t>(call.reg(v0)));
    if (call.reg64(a0) == 0)
    {
        call.move(a1, s2);
        goto povNotBlurred;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(a1) + 0x23bc));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.reg(s0) + 0x4390);
        if (c)
            goto fade;
    }
    call.leave(v0, call.reg(s2) << 4);
    call.leave(at, 0xc1a00000); // -20.0f
    f[0] = call.reg(at);
    call.leave(v0, call.reg(s0) + call.reg(v0));
    call.leave(s1, call.reg(s0) + 0x4390);
    call.write<uint32_t>(call.reg(v0) + 0x4264, f[0]);
    call.leave(s1, call.reg(s1) + call.reg(s3));
    call.leave(at, 0x42b40000); // 90.0f
    f[20] = call.reg(at);
    f[21] = call.read<uint32_t>(0x4f773c); // 0.01f
    f[12] = call.read<uint32_t>(call.reg(s1));
    f[13] = f[20];
    f[14] = call.read<uint32_t>(0x4f7740); // 0.1f
    f[15] = f[21];
    if (call.callGuest(8, kSmoothEasyIn, kAlphaUp)) return;
alphaUp:
    call.write<uint32_t>(call.reg(s1), f[0]);
    call.leave(s0, call.reg(s0) + 0x43a0);
    call.leave(s0, call.reg(s0) + call.reg(s3));
    f[14] = call.read<uint32_t>(0x4f7744); // 0.05f
    f[12] = call.read<uint32_t>(call.reg(s0));
    f[13] = f[20];
    f[15] = f[21];
    if (call.callGuest(8, kSmoothEasyIn, kEnlargeUp)) return;
enlargeUp:
    call.write<uint32_t>(call.reg(s0), f[0]);
    call.move(a0, s2);
    f[12] = call.read<uint32_t>(call.reg(s1));
    if (call.callGuest(8, kSetAlpha, kAlphaSetUp)) return;
alphaSetUp:
    f[12] = call.read<uint32_t>(call.reg(s0));
    call.move(a0, s2);
    if (call.callGuest(8, kSetEnlarge, kEnlargeSet)) return;
enlargeSet:
    call.move(a1, s2);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x30));
    call.leave(a0, 1);
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    f[23] = call.read<uint32_t>(call.sp() + 0x68);
    f[22] = call.read<uint32_t>(call.sp() + 0x60);
    f[21] = call.read<uint32_t>(call.sp() + 0x58);
    f[20] = call.read<uint32_t>(call.sp() + 0x50);
    call.leave(sp, call.sp() + 0x70);
    call.jumpGuest(kSetEnable);
    return;
fade:
    f[22] = call.read<uint32_t>(0x4f7748); // 0.4f
    call.leave(s1, call.reg(v0) + call.reg(s3));
    f[12] = call.read<uint32_t>(call.reg(s1));
    bozo::fcompare(ctx, bozo::ps2f::lt(f[22], f[12]));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    if (!bozo::fcond(ctx))
        goto done;
    f[20] = 0;
    f[21] = call.read<uint32_t>(0x4f774c); // 0.1f
    f[23] = call.read<uint32_t>(0x4f7750); // 0.01f
    f[13] = f[20];
    f[14] = f[21];
    f[15] = f[23];
    if (call.callGuest(8, kSmoothEasyIn, kAlphaDown)) return;
alphaDown:
    bozo::fcompare(ctx, bozo::ps2f::le(f[0], f[22]));
    call.write<uint32_t>(call.reg(s1), f[0]);
    if (!bozo::fcond(ctx))
        goto fadeEnlarge;
    call.leave(a0, call.reg(s2) << 4);
    f[12] = f[20];
    call.leave(a0, call.reg(a0) + 0x4260);
    f[13] = f[20];
    call.leave(a0, call.reg(s0) + call.reg(a0));
    f[14] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kVectorCleared)) return;
vectorCleared:
    call.move(a1, s2);
    call.leave(a0, 0);
    if (call.callGuest(8, kSetEnable, kBlurOff)) return;
blurOff:
    call.leave(v0, call.reg(s0) + call.reg(s3));
    call.write<uint32_t>(call.reg(s1), f[20]);
    call.write<uint32_t>(call.reg(v0) + 0x43a0, f[20]);
    goto faded;
fadeEnlarge:
    call.leave(s0, call.reg(s0) + 0x43a0);
    f[13] = f[20];
    call.leave(s0, call.reg(s0) + call.reg(s3));
    f[14] = f[21];
    f[12] = call.read<uint32_t>(call.reg(s0));
    f[15] = f[23];
    if (call.callGuest(8, kSmoothEasyIn, kEnlargeDown)) return;
enlargeDown:
    call.write<uint32_t>(call.reg(s0), f[0]);
    call.move(a0, s2);
    f[12] = call.read<uint32_t>(call.reg(s1));
    if (call.callGuest(8, kSetAlpha, kAlphaSetDown)) return;
alphaSetDown:
    call.move(a1, s2);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x30));
    call.leave(a0, 1);
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    f[23] = call.read<uint32_t>(call.sp() + 0x68);
    f[22] = call.read<uint32_t>(call.sp() + 0x60);
    f[21] = call.read<uint32_t>(call.sp() + 0x58);
    f[20] = call.read<uint32_t>(call.sp() + 0x50);
    call.leave(sp, call.sp() + 0x70);
    call.jumpGuest(kSetEnable);
    return;
povNotBlurred:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x30));
    call.leave(a0, 0);
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    f[23] = call.read<uint32_t>(call.sp() + 0x68);
    f[22] = call.read<uint32_t>(call.sp() + 0x60);
    f[21] = call.read<uint32_t>(call.sp() + 0x58);
    f[20] = call.read<uint32_t>(call.sp() + 0x50);
    call.leave(sp, call.sp() + 0x70);
    call.jumpGuest(kSetEnable);
    return;
notBlurVehicle:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x30));
    call.leave(a0, 0);
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    f[23] = call.read<uint32_t>(call.sp() + 0x68);
    f[22] = call.read<uint32_t>(call.sp() + 0x60);
    f[21] = call.read<uint32_t>(call.sp() + 0x58);
    f[20] = call.read<uint32_t>(call.sp() + 0x50);
    call.leave(sp, call.sp() + 0x70);
    call.jumpGuest(kSetEnable);
    return;
faded:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
done:
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    f[23] = call.read<uint32_t>(call.sp() + 0x68);
    f[22] = call.read<uint32_t>(call.sp() + 0x60);
    f[21] = call.read<uint32_t>(call.sp() + 0x58);
    f[20] = call.read<uint32_t>(call.sp() + 0x50);
    call.leave(sp, call.sp() + 0x70);
    return;
}
TMB_RESUMES(0x114de0, 0x114e98u, 0x114eb8u, 0x114ec8u, 0x114ed4u, 0x114f40u, 0x114f6cu, 0x114f78u, 0x114fa4u, 0x114fb4u);
TMB_WAITS(0x114de0);
