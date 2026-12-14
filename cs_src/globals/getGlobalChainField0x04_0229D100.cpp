#include "paintsplash.h"

struct GlobalTarget0229D100 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

struct GlobalMid0229D100 {
    u8 _pad0x188[0x188];
    gptr<GlobalTarget0229D100> mField0x188;
};

struct GlobalHolder0229D100 {
    gptr<GlobalMid0229D100> mInstance;
};

PAINTSPLASH_OFFSET(GlobalTarget0229D100, mField0x4, 0x4);
PAINTSPLASH_OFFSET(GlobalMid0229D100, mField0x188, 0x188);
PAINTSPLASH_OFFSET(GlobalHolder0229D100, mInstance, 0x0);

static u32 getGlobalChainField0x04_0229D100()
{
    PAINTSPLASH_FUNC(0x0229D100, u32);
    return gabi::at<GlobalHolder0229D100>(0x100B5EECu)->mInstance->mField0x188->mField0x4;
}

VERIFY(0x0229D100, getGlobalChainField0x04_0229D100);
