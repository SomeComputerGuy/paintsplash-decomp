#include "paintsplash.h"

static u32 loadGlobalAndTail025C3740_025A1D2C(f32 value)
{
    PAINTSPLASH_FUNC(0x025A1D2C, u32, value);
    u32 self = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    return gabi::call<u32>(0x025C3740, self, value);
}

VERIFY(0x025A1D2C, loadGlobalAndTail025C3740_025A1D2C);
