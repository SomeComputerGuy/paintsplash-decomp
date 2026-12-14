#include "paintsplash.h"

static void storeByteInGlobalObject_025A241C(u32 value)
{
    PAINTSPLASH_FUNC(0x025A241C, void, value);
    u32 global = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    gabi::call<void>(0x025C7284, global, value);
}

VERIFY(0x025A241C, storeByteInGlobalObject_025A241C);
