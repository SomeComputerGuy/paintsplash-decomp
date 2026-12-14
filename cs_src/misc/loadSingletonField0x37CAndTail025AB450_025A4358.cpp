#include "paintsplash.h"

struct Singleton025A4358 {
    u8 _pad0x37C[0x37C];
    be<u32> mField0x37C;
};

PAINTSPLASH_OFFSET(Singleton025A4358, mField0x37C, 0x37C);

static u32 loadSingletonField0x37CAndTail025AB450_025A4358()
{
    PAINTSPLASH_FUNC(0x025A4358, u32);
    u32 singletonAddress = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    Singleton025A4358* singleton = gabi::at<Singleton025A4358>(singletonAddress);
    u32 self = singleton->mField0x37C.get();
    return gabi::call<u32>(0x025AB450, self);
}

VERIFY(0x025A4358, loadSingletonField0x37CAndTail025AB450_025A4358);
