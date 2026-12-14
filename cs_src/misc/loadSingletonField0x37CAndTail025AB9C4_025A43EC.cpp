#include "paintsplash.h"

struct Singleton025A43EC {
    u8 _pad0x37C[0x37C];
    be<u32> mField0x37C;
};

PAINTSPLASH_OFFSET(Singleton025A43EC, mField0x37C, 0x37C);

PAINTSPLASH_OPAQUE(Object025A43EC);

static void loadSingletonField0x37CAndTail025AB9C4_025A43EC(Object025A43EC* self, f32 value1)
{
    PAINTSPLASH_FUNC(0x025A43EC, void, self, value1);
    u32 singletonAddress = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    Singleton025A43EC* singleton = gabi::at<Singleton025A43EC>(singletonAddress);
    u32 targetObject = singleton->mField0x37C.get();
    gabi::call<void>(0x025AB9C4, targetObject, self, value1);
}

VERIFY(0x025A43EC, loadSingletonField0x37CAndTail025AB9C4_025A43EC);
