#include "paintsplash.h"

static u32 loadGlobalAndTail025C37D8_025A242C(f32 value)
{
    PAINTSPLASH_FUNC(0x025A242C, u32, value);
    u32 self = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    return gabi::call<u32>(0x025C37D8, self, value);
}

VERIFY(0x025A242C, loadGlobalAndTail025C37D8_025A242C);
