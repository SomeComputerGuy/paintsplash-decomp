#include "paintsplash.h"

struct Singleton025A4250 {
    u8 _pad0x37C[0x37C];
    be<u32> mField0x37C;
};

PAINTSPLASH_OFFSET(Singleton025A4250, mField0x37C, 0x37C);

static u32 loadSingletonField0x37CAndTail025AA9AC_025A4250(f32 value1, f32 value2)
{
    PAINTSPLASH_FUNC(0x025A4250, u32, value1, value2);
    u32 singletonAddress = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    Singleton025A4250* singleton = gabi::at<Singleton025A4250>(singletonAddress);
    u32 self = singleton->mField0x37C.get();
    return gabi::call<u32>(0x025AA9AC, self, value1, value2);
}

VERIFY(0x025A4250, loadSingletonField0x37CAndTail025AA9AC_025A4250);
