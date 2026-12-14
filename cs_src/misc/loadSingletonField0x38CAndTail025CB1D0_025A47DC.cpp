#include "paintsplash.h"

struct Singleton025A47DC {
    u8 _pad0x38C[0x38C];
    be<u32> mField0x38C;
};

PAINTSPLASH_OFFSET(Singleton025A47DC, mField0x38C, 0x38C);

static u32 loadSingletonField0x38CAndTail025CB1D0_025A47DC()
{
    PAINTSPLASH_FUNC(0x025A47DC, u32);
    u32 singletonAddress = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    Singleton025A47DC* singleton = gabi::at<Singleton025A47DC>(singletonAddress);
    u32 self = singleton->mField0x38C.get();
    return gabi::call<u32>(0x025CB1D0, self);
}

VERIFY(0x025A47DC, loadSingletonField0x38CAndTail025CB1D0_025A47DC);
