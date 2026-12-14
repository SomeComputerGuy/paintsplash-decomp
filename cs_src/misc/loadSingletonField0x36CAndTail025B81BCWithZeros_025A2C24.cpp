#include "paintsplash.h"

struct Singleton025A2C24 {
    u8 _pad0x36C[0x36C];
    be<u32> mField0x36C;
};

PAINTSPLASH_OFFSET(Singleton025A2C24, mField0x36C, 0x36C);

static u32 loadSingletonField0x36CAndTail025B81BCWithZeros_025A2C24()
{
    PAINTSPLASH_FUNC(0x025A2C24, u32);
    u32 singletonAddress = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    Singleton025A2C24* singleton = gabi::at<Singleton025A2C24>(singletonAddress);
    u32 singletonField = singleton->mField0x36C.get();
    return gabi::call<u32>(0x025B81BC, singletonField, 0u, 0u);
}

VERIFY(0x025A2C24, loadSingletonField0x36CAndTail025B81BCWithZeros_025A2C24);
