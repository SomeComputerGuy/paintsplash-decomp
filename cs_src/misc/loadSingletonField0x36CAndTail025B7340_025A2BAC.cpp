#include "paintsplash.h"

struct Singleton025A2BAC {
    u8 _pad0x36C[0x36C];
    be<u32> mField0x36C;
};

PAINTSPLASH_OFFSET(Singleton025A2BAC, mField0x36C, 0x36C);

static u32 loadSingletonField0x36CAndTail025B7340_025A2BAC(u32 value, f32 float1)
{
    PAINTSPLASH_FUNC(0x025A2BAC, u32, value, float1);
    u32 singletonAddress = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    Singleton025A2BAC* singleton = gabi::at<Singleton025A2BAC>(singletonAddress);
    u32 singletonField = singleton->mField0x36C.get();
    return gabi::call<u32>(0x025B7340, singletonField, value, float1);
}

VERIFY(0x025A2BAC, loadSingletonField0x36CAndTail025B7340_025A2BAC);
