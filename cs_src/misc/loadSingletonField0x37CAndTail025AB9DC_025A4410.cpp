#include "paintsplash.h"

struct Singleton025A4410 {
    u8 _pad0x37C[0x37C];
    be<u32> mField0x37C;
};

PAINTSPLASH_OFFSET(Singleton025A4410, mField0x37C, 0x37C);

PAINTSPLASH_OPAQUE(Object025A4410);

static u32 loadSingletonField0x37CAndTail025AB9DC_025A4410(Object025A4410* self)
{
    PAINTSPLASH_FUNC(0x025A4410, u32, self);
    u32 singletonAddress = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    Singleton025A4410* singleton = gabi::at<Singleton025A4410>(singletonAddress);
    u32 targetObject = singleton->mField0x37C.get();
    return gabi::call<u32>(0x025AB9DC, targetObject, self);
}

VERIFY(0x025A4410, loadSingletonField0x37CAndTail025AB9DC_025A4410);
