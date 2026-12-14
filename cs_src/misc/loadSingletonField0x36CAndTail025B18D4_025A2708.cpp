#include "paintsplash.h"

struct Singleton025A2708 {
    u8 _pad0x36C[0x36C];
    be<u32> mField0x36C;
};

PAINTSPLASH_OFFSET(Singleton025A2708, mField0x36C, 0x36C);

static u32 loadSingletonField0x36CAndTail025B18D4_025A2708(u32 value)
{
    PAINTSPLASH_FUNC(0x025A2708, u32, value);
    u32 singletonAddress = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    Singleton025A2708* singleton = gabi::at<Singleton025A2708>(singletonAddress);
    u32 singletonField = singleton->mField0x36C.get();
    return gabi::call<u32>(0x025B18D4, singletonField, value);
}

VERIFY(0x025A2708, loadSingletonField0x36CAndTail025B18D4_025A2708);
