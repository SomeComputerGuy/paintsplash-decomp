#include "paintsplash.h"

struct Singleton025A43C4 {
    u8 _pad0x37C[0x37C];
    be<u32> mField0x37C;
};

PAINTSPLASH_OFFSET(Singleton025A43C4, mField0x37C, 0x37C);

static void loadSingletonField0x37CAndTail025A3060_025A43C4(f32 value1)
{
    PAINTSPLASH_FUNC(0x025A43C4, void, value1);
    u32 singletonAddress = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    Singleton025A43C4* singleton = gabi::at<Singleton025A43C4>(singletonAddress);
    u32 self = singleton->mField0x37C.get();
    gabi::call<void>(0x025A3060, self, value1);
}

VERIFY(0x025A43C4, loadSingletonField0x37CAndTail025A3060_025A43C4);
