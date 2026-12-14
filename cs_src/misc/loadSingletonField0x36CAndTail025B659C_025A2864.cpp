#include "paintsplash.h"

struct Singleton025A2864 {
    u8 _pad0x36C[0x36C];
    be<u32> mField0x36C;
};

PAINTSPLASH_OFFSET(Singleton025A2864, mField0x36C, 0x36C);

static u32 loadSingletonField0x36CAndTail025B659C_025A2864(u32 self, u32 argument)
{
    PAINTSPLASH_FUNC(0x025A2864, u32, self, argument);
    u32 singletonAddress = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    Singleton025A2864* singleton = gabi::at<Singleton025A2864>(singletonAddress);
    u32 singletonField = singleton->mField0x36C.get();
    return gabi::call<u32>(0x025B659C, singletonField, self, argument);
}

VERIFY(0x025A2864, loadSingletonField0x36CAndTail025B659C_025A2864);
