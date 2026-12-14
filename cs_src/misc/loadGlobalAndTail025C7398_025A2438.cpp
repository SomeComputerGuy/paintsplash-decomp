#include "paintsplash.h"

static u32 loadGlobalAndTail025C7398_025A2438(f32 value)
{
    PAINTSPLASH_FUNC(0x025A2438, u32, value);
    u32 self = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    return gabi::call<u32>(0x025C7398, self, value);
}

VERIFY(0x025A2438, loadGlobalAndTail025C7398_025A2438);
