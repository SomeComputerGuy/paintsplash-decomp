#include "paintsplash.h"

struct Singleton025A272C {
    u8 _pad0x36C[0x36C];
    be<u32> mField0x36C;
};

PAINTSPLASH_OFFSET(Singleton025A272C, mField0x36C, 0x36C);

static u32 loadSingletonField0x36CAndTail025B1A28_025A272C(u32 value)
{
    PAINTSPLASH_FUNC(0x025A272C, u32, value);
    u32 singletonAddress = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    Singleton025A272C* singleton = gabi::at<Singleton025A272C>(singletonAddress);
    u32 singletonField = singleton->mField0x36C.get();
    return gabi::call<u32>(0x025B1A28, singletonField, value);
}

VERIFY(0x025A272C, loadSingletonField0x36CAndTail025B1A28_025A272C);
