#include "paintsplash.h"

struct Singleton025A4810 {
    u8 _pad0x38C[0x38C];
    be<u32> mField0x38C;
};

PAINTSPLASH_OFFSET(Singleton025A4810, mField0x38C, 0x38C);

static u32 loadSingletonField0x38CAndTail025CB32C_025A4810()
{
    PAINTSPLASH_FUNC(0x025A4810, u32);
    u32 singletonAddress = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    Singleton025A4810* singleton = gabi::at<Singleton025A4810>(singletonAddress);
    u32 self = singleton->mField0x38C.get();
    return gabi::call<u32>(0x025CB32C, self);
}

VERIFY(0x025A4810, loadSingletonField0x38CAndTail025CB32C_025A4810);
