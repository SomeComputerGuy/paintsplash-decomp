#include "paintsplash.h"

struct Singleton025A4220 {
    u8 _pad0x37C[0x37C];
    be<u32> mField0x37C;
};

PAINTSPLASH_OFFSET(Singleton025A4220, mField0x37C, 0x37C);

static u32 loadSingletonField0x37CAndTail025AA55C_025A4220(f32 value1)
{
    PAINTSPLASH_FUNC(0x025A4220, u32, value1);
    u32 singletonAddress = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    Singleton025A4220* singleton = gabi::at<Singleton025A4220>(singletonAddress);
    u32 self = singleton->mField0x37C.get();
    return gabi::call<u32>(0x025AA55C, self, value1);
}

VERIFY(0x025A4220, loadSingletonField0x37CAndTail025AA55C_025A4220);
