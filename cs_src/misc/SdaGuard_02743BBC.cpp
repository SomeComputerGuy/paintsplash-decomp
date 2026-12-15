#include "paintsplash.h"

static void initializeSda02743BBC()
{
    PAINTSPLASH_FUNC(0x02743BBC, void);
    u32 base = gabi::cpu->r[13];
    be<u32>& initialized = *gabi::at<be<u32>>(base - 0x7E94u);
    if ((u32)initialized == 0u) {
        initialized = 1u; *gabi::at<be<u32>>(base - 0x7A34u) = 0u;
    }
}

VERIFY(0x02743BBC, initializeSda02743BBC);
