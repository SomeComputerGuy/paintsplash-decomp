#include "paintsplash.h"

static u32 loadGlobalAndTail025C74C8_025A2444(f32 value)
{
    PAINTSPLASH_FUNC(0x025A2444, u32, value);
    u32 self = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    return gabi::call<u32>(0x025C74C8, self, value);
}

VERIFY(0x025A2444, loadGlobalAndTail025C74C8_025A2444);
