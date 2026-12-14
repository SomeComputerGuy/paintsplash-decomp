#include "paintsplash.h"

struct Singleton025A2D70 {
    u8 _pad0x36C[0x36C];
    be<u32> mField0x36C;
};

PAINTSPLASH_OFFSET(Singleton025A2D70, mField0x36C, 0x36C);

static u32 loadSingletonField0x36CAndTail025B8614_025A2D70(u32 value)
{
    PAINTSPLASH_FUNC(0x025A2D70, u32, value);
    u32 singletonAddress = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    Singleton025A2D70* singleton = gabi::at<Singleton025A2D70>(singletonAddress);
    u32 self = singleton->mField0x36C;
    return gabi::call<u32>(0x025B8614, self, value);
}

VERIFY(0x025A2D70, loadSingletonField0x36CAndTail025B8614_025A2D70);
