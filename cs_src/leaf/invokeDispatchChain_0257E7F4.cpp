#include "paintsplash.h"

struct MutexInstance0257E7F4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(MutexInstance0257E7F4, mField0x14, 0x14);

static u32 invokeDispatchChain_0257E7F4(void* argument)
{
    PAINTSPLASH_FUNC(0x0257E7F4, u32, argument);
    u32 first = gabi::call<u32>(0x02323844, gabi::load<u32>(0x100B5EF0u));
    u32 second = gabi::call<u32>(0x0211E564, argument);
    gabi::call<u32>(0x023227D8, first, second);
    u32 instance = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<MutexInstance0257E7F4>(instance)->mField0x14 = 1;
    return instance;
}

VERIFY(0x0257E7F4, invokeDispatchChain_0257E7F4);
