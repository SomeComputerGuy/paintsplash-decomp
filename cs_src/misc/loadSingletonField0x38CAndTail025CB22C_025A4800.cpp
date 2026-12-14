#include "paintsplash.h"

struct Singleton025A4800 {
    u8 _pad0x38C[0x38C];
    be<u32> mField0x38C;
};

PAINTSPLASH_OFFSET(Singleton025A4800, mField0x38C, 0x38C);

static u32 loadSingletonField0x38CAndTail025CB22C_025A4800(f32 value1, f32 value2, f32 value3)
{
    PAINTSPLASH_FUNC(0x025A4800, u32, value1, value2, value3);
    u32 singletonAddress = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    Singleton025A4800* singleton = gabi::at<Singleton025A4800>(singletonAddress);
    u32 self = singleton->mField0x38C.get();
    return gabi::call<u32>(0x025CB22C, self, value1, value2, value3);
}

VERIFY(0x025A4800, loadSingletonField0x38CAndTail025CB22C_025A4800);
