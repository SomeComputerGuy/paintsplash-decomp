#include "paintsplash.h"

struct Singleton025A42F0 {
    u8 _pad0x37C[0x37C];
    be<u32> mField0x37C;
};

PAINTSPLASH_OFFSET(Singleton025A42F0, mField0x37C, 0x37C);

static u32 loadSingletonField0x37CAndTail025AADD8_025A42F0()
{
    PAINTSPLASH_FUNC(0x025A42F0, u32);
    u32 singletonAddress = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    Singleton025A42F0* singleton = gabi::at<Singleton025A42F0>(singletonAddress);
    u32 self = singleton->mField0x37C.get();
    return gabi::call<u32>(0x025AADD8, self);
}

VERIFY(0x025A42F0, loadSingletonField0x37CAndTail025AADD8_025A42F0);
