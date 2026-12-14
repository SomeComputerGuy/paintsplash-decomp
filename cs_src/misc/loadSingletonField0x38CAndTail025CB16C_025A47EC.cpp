#include "paintsplash.h"

struct Singleton025A47EC {
    u8 _pad0x38C[0x38C];
    be<u32> mField0x38C;
};

PAINTSPLASH_OFFSET(Singleton025A47EC, mField0x38C, 0x38C);

PAINTSPLASH_OPAQUE(Object025A47EC);

static u32 loadSingletonField0x38CAndTail025CB16C_025A47EC(Object025A47EC* self)
{
    PAINTSPLASH_FUNC(0x025A47EC, u32, self);
    u32 singletonAddress = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    Singleton025A47EC* singleton = gabi::at<Singleton025A47EC>(singletonAddress);
    u32 targetObject = singleton->mField0x38C.get();
    return gabi::call<u32>(0x025CB16C, targetObject, self);
}

VERIFY(0x025A47EC, loadSingletonField0x38CAndTail025CB16C_025A47EC);
