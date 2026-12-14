#include "paintsplash.h"

static u32 loadGlobalAndTail02323844_022DAEDC()
{
    PAINTSPLASH_FUNC(0x022DAEDC, u32);
    u32 value = *gabi::at<be<u32>>(0x100B5EF0u & ~3u);
    return gabi::call<u32>(0x02323844, value);
}

VERIFY(0x022DAEDC, loadGlobalAndTail02323844_022DAEDC);
