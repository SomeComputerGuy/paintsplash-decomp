#include "paintsplash.h"

struct LockedObject024E5D10 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(LockedObject024E5D10, mField0x14, 0x14);

struct LockGlobal024E5D10 {
    u8 _pad0x5F3C[0x5F3C];
    be<u32> mLockObject;
};

PAINTSPLASH_OFFSET(LockGlobal024E5D10, mLockObject, 0x5F3C);

struct BigObject024E5D10 {
    u8 _pad0x2C54[0x2C54];
    be<f32> mField0x2C54;
    be<f32> mField0x2C58;
    be<f32> mField0x2C5C;
};

PAINTSPLASH_OFFSET(BigObject024E5D10, mField0x2C54, 0x2C54);
PAINTSPLASH_OFFSET(BigObject024E5D10, mField0x2C58, 0x2C58);
PAINTSPLASH_OFFSET(BigObject024E5D10, mField0x2C5C, 0x2C5C);
struct Temp024E5D10 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

struct Frame024E5D10 {
    u8 _pad0x8[0x8];
    Temp024E5D10 mTemp;
};

PAINTSPLASH_OFFSET(Frame024E5D10, mTemp, 0x8);

static LockedObject024E5D10* lockGlobal024E5D10()
{
    return gabi::at<LockedObject024E5D10>(gabi::call<u32>(0x0211CF98, static_cast<u32>(gabi::at<LockGlobal024E5D10>(0x100B0000u)->mLockObject)));
}

static void copyThreeFloatFields_024E5D10(u8* self, u32 arg4, u32 outX, u32 outY, u32 outZ)
{
    PAINTSPLASH_FUNC(0x024E5D10, void, self, arg4, outX, outY, outZ);
    u32 resolved = gabi::call<u32>(0x02414A40, self);
    u32 object = gabi::call<u32>(0x021348B0, resolved);
    LockedObject024E5D10* lockObject = lockGlobal024E5D10();
    gabi::NativeFrame<0x30> frame;
    Temp024E5D10* temp = gabi::at<Temp024E5D10>(frame + offsetof(Frame024E5D10, mTemp));
    gabi::call<void>(0x021AE9C0, object, temp, arg4, lockObject);
    u32 inner = gabi::call<u32>(0x02414A40, temp);
    u32 bigObject = gabi::call<u32>(0x021349C0, inner);
    BigObject024E5D10* big = gabi::at<BigObject024E5D10>(bigObject);
    gabi::store<f32>(outX, big->mField0x2C54);
    gabi::store<f32>(outY, big->mField0x2C58);
    gabi::store<f32>(outZ, big->mField0x2C5C);
    lockGlobal024E5D10()->mField0x14 = 1;
}

VERIFY(0x024E5D10, copyThreeFloatFields_024E5D10);
