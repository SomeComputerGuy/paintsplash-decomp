#include "paintsplash.h"

struct Singleton025A4820 {
    u8 _pad0x368[0x368];
    be<u32> mField0x368;
};

PAINTSPLASH_OFFSET(Singleton025A4820, mField0x368, 0x368);

PAINTSPLASH_OPAQUE(Object025A4820);

static f32 loadSingletonField0x368AndTail025C8118_025A4820(Object025A4820* self, f32 value1, f32 value2, f32 value3)
{
    PAINTSPLASH_FUNC(0x025A4820, f32, self, value1, value2, value3);
    u32 singletonAddress = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    Singleton025A4820* singleton = gabi::at<Singleton025A4820>(singletonAddress);
    u32 targetObject = singleton->mField0x368.get();
    return gabi::call<f32>(0x025C8118, targetObject, self, value1, value2, value3);
}

VERIFY(0x025A4820, loadSingletonField0x368AndTail025C8118_025A4820);
