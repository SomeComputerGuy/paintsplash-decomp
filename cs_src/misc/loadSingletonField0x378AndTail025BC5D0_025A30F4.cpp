#include "paintsplash.h"

struct Singleton025A30F4 {
    u8 _pad0x378[0x378];
    be<u32> mField0x378;
};

PAINTSPLASH_OFFSET(Singleton025A30F4, mField0x378, 0x378);

static u32 loadSingletonField0x378AndTail025BC5D0_025A30F4(u32 index)
{
    PAINTSPLASH_FUNC(0x025A30F4, u32, index);
    u32 singletonAddress = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    Singleton025A30F4* singleton = gabi::at<Singleton025A30F4>(singletonAddress);
    u32 self = singleton->mField0x378.get();
    return gabi::call<u32>(0x025BC5D0, self, index);
}

VERIFY(0x025A30F4, loadSingletonField0x378AndTail025BC5D0_025A30F4);
