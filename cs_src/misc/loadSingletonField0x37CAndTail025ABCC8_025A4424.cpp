#include "paintsplash.h"

struct Singleton025A4424 {
    u8 _pad0x37C[0x37C];
    be<u32> mField0x37C;
};

PAINTSPLASH_OFFSET(Singleton025A4424, mField0x37C, 0x37C);

PAINTSPLASH_OPAQUE(Object025A4424);

static void loadSingletonField0x37CAndTail025ABCC8_025A4424(Object025A4424* self)
{
    PAINTSPLASH_FUNC(0x025A4424, void, self);
    u32 singletonAddress = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    Singleton025A4424* singleton = gabi::at<Singleton025A4424>(singletonAddress);
    u32 targetObject = singleton->mField0x37C.get();
    gabi::call<void>(0x025ABCC8, targetObject, self);
}

VERIFY(0x025A4424, loadSingletonField0x37CAndTail025ABCC8_025A4424);
