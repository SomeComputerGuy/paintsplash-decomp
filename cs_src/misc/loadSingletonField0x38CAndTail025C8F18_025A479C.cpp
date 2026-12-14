#include "paintsplash.h"

struct Singleton025A479C {
    u8 _pad0x38C[0x38C];
    be<u32> mField0x38C;
};

PAINTSPLASH_OFFSET(Singleton025A479C, mField0x38C, 0x38C);

static u32 loadSingletonField0x38CAndTail025C8F18_025A479C()
{
    PAINTSPLASH_FUNC(0x025A479C, u32);
    u32 singletonAddress = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    Singleton025A479C* singleton = gabi::at<Singleton025A479C>(singletonAddress);
    u32 self = singleton->mField0x38C.get();
    return gabi::call<u32>(0x025C8F18, self);
}

VERIFY(0x025A479C, loadSingletonField0x38CAndTail025C8F18_025A479C);
