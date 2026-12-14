#include "paintsplash.h"

struct Singleton025A4390 {
    u8 _pad0x37C[0x37C];
    be<u32> mField0x37C;
};

PAINTSPLASH_OFFSET(Singleton025A4390, mField0x37C, 0x37C);

PAINTSPLASH_OPAQUE(Object025A4390);

static void loadSingletonField0x37CAndTail025AB8C8_025A4390(Object025A4390* self, f32 value1)
{
    PAINTSPLASH_FUNC(0x025A4390, void, self, value1);
    u32 singletonAddress = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    Singleton025A4390* singleton = gabi::at<Singleton025A4390>(singletonAddress);
    u32 targetObject = singleton->mField0x37C.get();
    gabi::call<void>(0x025AB8C8, targetObject, self, value1);
}

VERIFY(0x025A4390, loadSingletonField0x37CAndTail025AB8C8_025A4390);
