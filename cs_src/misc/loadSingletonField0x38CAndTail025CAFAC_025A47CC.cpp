#include "paintsplash.h"

struct Singleton025A47CC {
    u8 _pad0x38C[0x38C];
    be<u32> mField0x38C;
};

PAINTSPLASH_OFFSET(Singleton025A47CC, mField0x38C, 0x38C);

static u32 loadSingletonField0x38CAndTail025CAFAC_025A47CC(f32 value1, f32 value2, f32 value3)
{
    PAINTSPLASH_FUNC(0x025A47CC, u32, value1, value2, value3);
    u32 singletonAddress = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    Singleton025A47CC* singleton = gabi::at<Singleton025A47CC>(singletonAddress);
    u32 self = singleton->mField0x38C.get();
    return gabi::call<u32>(0x025CAFAC, self, value1, value2, value3);
}

VERIFY(0x025A47CC, loadSingletonField0x38CAndTail025CAFAC_025A47CC);
