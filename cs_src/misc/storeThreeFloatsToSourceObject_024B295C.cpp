#include "paintsplash.h"

struct ThreeFloatObject024B295C {
    u8 _pad0x50[0x50];
    be<f32> mField0x50;
    be<f32> mField0x54;
    be<f32> mField0x58;
};

PAINTSPLASH_OFFSET(ThreeFloatObject024B295C, mField0x50, 0x50);
PAINTSPLASH_OFFSET(ThreeFloatObject024B295C, mField0x54, 0x54);
PAINTSPLASH_OFFSET(ThreeFloatObject024B295C, mField0x58, 0x58);

struct FlaggedGlobalObject024B295C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedGlobalObject024B295C, mField0x14, 0x14);

struct GlobalPointer024B295C {
    be<u32> mPtr;
};

static void storeThreeFloatsToSourceObject_024B295C(f32 arg1, f32 arg2, f32 arg3)
{
    PAINTSPLASH_FUNC(0x024B295C, void, arg1, arg2, arg3);
    u32 object = gabi::at<GlobalPointer024B295C>((0x100B5F40u & ~3u))->mPtr.get();
    gabi::at<ThreeFloatObject024B295C>(object)->mField0x50 = arg1,
    gabi::at<ThreeFloatObject024B295C>(object)->mField0x54 = arg2,
    gabi::at<ThreeFloatObject024B295C>(object)->mField0x58 = arg3;
    object = gabi::call<u32>(0x0211CF98, gabi::at<GlobalPointer024B295C>((0x100B5F3Cu & ~3u))->mPtr.get());
    gabi::at<FlaggedGlobalObject024B295C>(object)->mField0x14 = 1u;
}

VERIFY(0x024B295C, storeThreeFloatsToSourceObject_024B295C);
