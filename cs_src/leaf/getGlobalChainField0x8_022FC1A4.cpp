#include "paintsplash.h"

struct GlobalChainObject022FC1A4 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(GlobalChainObject022FC1A4, mField0x8, 0x8);

static u32 getGlobalChainField0x8_022FC1A4()
{
    PAINTSPLASH_FUNC(0x022FC1A4, u32);
    u32 root = gabi::load<u32>(0x100B5EECu);
    u32 holder = gabi::load<u32>(root + 0x188u);
    return gabi::at<GlobalChainObject022FC1A4>(holder)->mField0x8;
}

VERIFY(0x022FC1A4, getGlobalChainField0x8_022FC1A4);
