#include "paintsplash.h"

struct Singleton025A2EE4 {
    u8 _pad0x378[0x378];
    be<u32> mField0x378;
};

PAINTSPLASH_OFFSET(Singleton025A2EE4, mField0x378, 0x378);

static u32 loadSingletonField0x378AndTail025BBD18WithZeroArg_025A2EE4(u32 self, f32 float1)
{
    PAINTSPLASH_FUNC(0x025A2EE4, u32, self, float1);
    u32 singletonAddress = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    Singleton025A2EE4* singleton = gabi::at<Singleton025A2EE4>(singletonAddress);
    u32 singletonField = singleton->mField0x378.get();
    return gabi::call<u32>(0x025BBD18, singletonField, self, 0u, float1);
}

VERIFY(0x025A2EE4, loadSingletonField0x378AndTail025BBD18WithZeroArg_025A2EE4);
