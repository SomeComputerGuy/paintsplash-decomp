#include "paintsplash.h"

static void initializeSda02743C24()
{
    PAINTSPLASH_FUNC(0x02743C24, void);
    u32 base = gabi::cpu->r[13];
    be<u32>& initialized = *gabi::at<be<u32>>(base - 0x7E9Cu);
    if ((u32)initialized == 0u) {
        initialized = 1u; *gabi::at<be<u32>>(base - 0x7A2Cu) = 0u;
    }
}

VERIFY(0x02743C24, initializeSda02743C24);
