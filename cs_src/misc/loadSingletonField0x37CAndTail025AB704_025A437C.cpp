#include "paintsplash.h"

struct Singleton025A437C {
    u8 _pad0x37C[0x37C];
    be<u32> mField0x37C;
};

PAINTSPLASH_OFFSET(Singleton025A437C, mField0x37C, 0x37C);

static u32 loadSingletonField0x37CAndTail025AB704_025A437C(u32 value, f32 value1, f32 value2)
{
    PAINTSPLASH_FUNC(0x025A437C, u32, value, value1, value2);
    u32 singletonAddress = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    Singleton025A437C* singleton = gabi::at<Singleton025A437C>(singletonAddress);
    u32 self = singleton->mField0x37C.get();
    return gabi::call<u32>(0x025AB704, self, value, value1, value2);
}

VERIFY(0x025A437C, loadSingletonField0x37CAndTail025AB704_025A437C);
