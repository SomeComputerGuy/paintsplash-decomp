#include "paintsplash.h"

struct Singleton025A4260 {
    u8 _pad0x37C[0x37C];
    be<u32> mField0x37C;
};

PAINTSPLASH_OFFSET(Singleton025A4260, mField0x37C, 0x37C);

static u32 loadSingletonField0x37CAndTail025AAAA8_025A4260(f32 value1, f32 value2)
{
    PAINTSPLASH_FUNC(0x025A4260, u32, value1, value2);
    u32 singletonAddress = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    Singleton025A4260* singleton = gabi::at<Singleton025A4260>(singletonAddress);
    u32 self = singleton->mField0x37C.get();
    return gabi::call<u32>(0x025AAAA8, self, value1, value2);
}

VERIFY(0x025A4260, loadSingletonField0x37CAndTail025AAAA8_025A4260);
