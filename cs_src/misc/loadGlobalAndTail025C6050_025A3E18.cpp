#include "paintsplash.h"

static u32 loadGlobalAndTail025C6050_025A3E18(f32 value1, f32 value2)
{
    PAINTSPLASH_FUNC(0x025A3E18, u32, value1, value2);
    u32 self = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    return gabi::call<u32>(0x025C6050, self, value1, value2);
}

VERIFY(0x025A3E18, loadGlobalAndTail025C6050_025A3E18);
