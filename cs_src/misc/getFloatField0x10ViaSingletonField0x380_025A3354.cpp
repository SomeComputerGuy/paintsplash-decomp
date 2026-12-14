#include "paintsplash.h"

struct FloatHolder025A3354 {
    u8 _pad0x10[0x10];
    be<f32> mField0x10;
};

struct Singleton025A3354 {
    u8 _pad0x380[0x380];
    gptr<FloatHolder025A3354> mField0x380;
};

PAINTSPLASH_OFFSET(FloatHolder025A3354, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Singleton025A3354, mField0x380, 0x380);

static f32 getFloatField0x10ViaSingletonField0x380_025A3354()
{
    PAINTSPLASH_FUNC(0x025A3354, f32);
    u32 singletonAddress = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    Singleton025A3354* singleton = gabi::at<Singleton025A3354>(singletonAddress);
    return singleton->mField0x380->mField0x10;
}

VERIFY(0x025A3354, getFloatField0x10ViaSingletonField0x380_025A3354);
