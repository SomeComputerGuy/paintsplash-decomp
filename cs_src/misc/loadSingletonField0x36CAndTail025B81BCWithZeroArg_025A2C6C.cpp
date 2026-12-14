#include "paintsplash.h"

struct Singleton025A2C6C {
    u8 _pad0x36C[0x36C];
    be<u32> mField0x36C;
};

PAINTSPLASH_OFFSET(Singleton025A2C6C, mField0x36C, 0x36C);

static u32 loadSingletonField0x36CAndTail025B81BCWithZeroArg_025A2C6C(u32 self)
{
    PAINTSPLASH_FUNC(0x025A2C6C, u32, self);
    u32 singletonAddress = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    Singleton025A2C6C* singleton = gabi::at<Singleton025A2C6C>(singletonAddress);
    u32 singletonField = singleton->mField0x36C.get();
    return gabi::call<u32>(0x025B81BC, singletonField, 0u, self);
}

VERIFY(0x025A2C6C, loadSingletonField0x36CAndTail025B81BCWithZeroArg_025A2C6C);
