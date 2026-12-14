#include "paintsplash.h"

struct Singleton025A2EAC {
    u8 _pad0x36C[0x36C];
    be<u32> mField0x36C;
};

PAINTSPLASH_OFFSET(Singleton025A2EAC, mField0x36C, 0x36C);

static u32 loadSingletonField0x36CAndTail025B8E08_025A2EAC(u32 value, f32 f1, f32 f2)
{
    PAINTSPLASH_FUNC(0x025A2EAC, u32, value, f1, f2);
    u32 singletonAddress = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    Singleton025A2EAC* singleton = gabi::at<Singleton025A2EAC>(singletonAddress);
    u32 self = singleton->mField0x36C;
    return gabi::call<u32>(0x025B8E08, self, value, f1, f2);
}

VERIFY(0x025A2EAC, loadSingletonField0x36CAndTail025B8E08_025A2EAC);
