#include "paintsplash.h"

static u32 loadGlobalAndTail025C7510_025A2450()
{
    PAINTSPLASH_FUNC(0x025A2450, u32);
    u32 self = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    return gabi::call<u32>(0x025C7510, self);
}

VERIFY(0x025A2450, loadGlobalAndTail025C7510_025A2450);
