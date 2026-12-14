#include "paintsplash.h"

static u32 loadGlobalAndTail02323844_022C6744()
{
    PAINTSPLASH_FUNC(0x022C6744, u32);
    u32 value = *gabi::at<be<u32>>(0x100B5EF0u & ~3u);
    return gabi::call<u32>(0x02323844, value);
}

VERIFY(0x022C6744, loadGlobalAndTail02323844_022C6744);
