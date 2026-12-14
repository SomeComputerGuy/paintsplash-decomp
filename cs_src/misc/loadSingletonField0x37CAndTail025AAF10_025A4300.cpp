#include "paintsplash.h"

struct Singleton025A4300 {
    u8 _pad0x37C[0x37C];
    be<u32> mField0x37C;
};

PAINTSPLASH_OFFSET(Singleton025A4300, mField0x37C, 0x37C);

static u32 loadSingletonField0x37CAndTail025AAF10_025A4300(u32 value)
{
    PAINTSPLASH_FUNC(0x025A4300, u32, value);
    u32 singletonAddress = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    Singleton025A4300* singleton = gabi::at<Singleton025A4300>(singletonAddress);
    u32 self = singleton->mField0x37C.get();
    return gabi::call<u32>(0x025AAF10, self, value);
}

VERIFY(0x025A4300, loadSingletonField0x37CAndTail025AAF10_025A4300);
