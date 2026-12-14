#include "paintsplash.h"

struct Singleton025A4314 {
    u8 _pad0x37C[0x37C];
    be<u32> mField0x37C;
};

PAINTSPLASH_OFFSET(Singleton025A4314, mField0x37C, 0x37C);

static u32 loadSingletonField0x37CAndTail025AB180_025A4314()
{
    PAINTSPLASH_FUNC(0x025A4314, u32);
    u32 singletonAddress = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    Singleton025A4314* singleton = gabi::at<Singleton025A4314>(singletonAddress);
    u32 self = singleton->mField0x37C.get();
    return gabi::call<u32>(0x025AB180, self);
}

VERIFY(0x025A4314, loadSingletonField0x37CAndTail025AB180_025A4314);
