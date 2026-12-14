#include "paintsplash.h"

struct Singleton025A3160 {
    u8 _pad0x378[0x378];
    be<u32> mField0x378;
};

PAINTSPLASH_OFFSET(Singleton025A3160, mField0x378, 0x378);

static u32 loadSingletonField0x378AndTail025BC8C8_025A3160(u32 index, f32 value1, f32 value2)
{
    PAINTSPLASH_FUNC(0x025A3160, u32, index, value1, value2);
    u32 singletonAddress = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    Singleton025A3160* singleton = gabi::at<Singleton025A3160>(singletonAddress);
    u32 self = singleton->mField0x378.get();
    return gabi::call<u32>(0x025BC8C8, self, index, value1, value2);
}

VERIFY(0x025A3160, loadSingletonField0x378AndTail025BC8C8_025A3160);
