#include "paintsplash.h"

struct Singleton025A2D5C {
    u8 _pad0x36C[0x36C];
    be<u32> mField0x36C;
};

PAINTSPLASH_OFFSET(Singleton025A2D5C, mField0x36C, 0x36C);

static u32 loadSingletonField0x36CAndTail025B8614_025A2D5C()
{
    PAINTSPLASH_FUNC(0x025A2D5C, u32);
    u32 singletonAddress = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    Singleton025A2D5C* singleton = gabi::at<Singleton025A2D5C>(singletonAddress);
    u32 self = singleton->mField0x36C;
    return gabi::call<u32>(0x025B8614, self, 0u);
}

VERIFY(0x025A2D5C, loadSingletonField0x36CAndTail025B8614_025A2D5C);
