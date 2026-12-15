#include "paintsplash.h"

struct LockedObject024E4C88 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(LockedObject024E4C88, mField0x14, 0x14);

struct LockGlobal024E4C88 {
    u8 _pad0x5F3C[0x5F3C];
    be<u32> mLockObject;
};

PAINTSPLASH_OFFSET(LockGlobal024E4C88, mLockObject, 0x5F3C);

struct BigObject024E4C88 {
    u8 _pad0x30[0x30];
    be<f32> mField0x30;
    be<f32> mField0x34;
    be<f32> mField0x38;
};

PAINTSPLASH_OFFSET(BigObject024E4C88, mField0x30, 0x30);
PAINTSPLASH_OFFSET(BigObject024E4C88, mField0x34, 0x34);
PAINTSPLASH_OFFSET(BigObject024E4C88, mField0x38, 0x38);
struct Temp024E4C88 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

struct Frame024E4C88 {
    u8 _pad0x8[0x8];
    Temp024E4C88 mTemp;
};

PAINTSPLASH_OFFSET(Frame024E4C88, mTemp, 0x8);

static LockedObject024E4C88* lockGlobal024E4C88()
{
    return gabi::at<LockedObject024E4C88>(gabi::call<u32>(0x0211CF98, static_cast<u32>(gabi::at<LockGlobal024E4C88>(0x100B0000u)->mLockObject)));
}

static void copyThreeFloatFields_024E4C88(u8* self, u32 arg4, u32 outX, u32 outY, u32 outZ)
{
    PAINTSPLASH_FUNC(0x024E4C88, void, self, arg4, outX, outY, outZ);
    u32 resolved = gabi::call<u32>(0x02414A40, self);
    u32 object = gabi::call<u32>(0x021348B0, resolved);
    LockedObject024E4C88* lockObject = lockGlobal024E4C88();
    gabi::NativeFrame<0x30> frame;
    Temp024E4C88* temp = gabi::at<Temp024E4C88>(frame + offsetof(Frame024E4C88, mTemp));
    gabi::call<void>(0x021AE9C0, object, temp, arg4, lockObject);
    u32 inner = gabi::call<u32>(0x02414A40, temp);
    u32 bigObject = gabi::call<u32>(0x021349C0, inner);
    BigObject024E4C88* big = gabi::at<BigObject024E4C88>(bigObject);
    gabi::store<f32>(outX, big->mField0x30);
    gabi::store<f32>(outY, big->mField0x34);
    gabi::store<f32>(outZ, big->mField0x38);
    lockGlobal024E4C88()->mField0x14 = 1;
}

VERIFY(0x024E4C88, copyThreeFloatFields_024E4C88);
