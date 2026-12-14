#include "paintsplash.h"

struct Singleton025A3208 {
    u8 _pad0x380[0x380];
    be<u32> mField0x380;
};

PAINTSPLASH_OFFSET(Singleton025A3208, mField0x380, 0x380);

static u32 loadSingletonField0x380AndTail025BA41C_025A3208(u32 value)
{
    PAINTSPLASH_FUNC(0x025A3208, u32, value);
    u32 singletonAddress = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    Singleton025A3208* singleton = gabi::at<Singleton025A3208>(singletonAddress);
    u32 self = singleton->mField0x380.get();
    return gabi::call<u32>(0x025BA41C, self, value);
}

VERIFY(0x025A3208, loadSingletonField0x380AndTail025BA41C_025A3208);
