#include "paintsplash.h"

static void initializeSda02743C8C()
{
    PAINTSPLASH_FUNC(0x02743C8C, void);
    u32 base = gabi::cpu->r[13];
    be<u32>& initialized = *gabi::at<be<u32>>(base - 0x7EA4u);
    if ((u32)initialized == 0u) {
        initialized = 1u; *gabi::at<be<u32>>(base - 0x7A24u) = 0u;
    }
}

VERIFY(0x02743C8C, initializeSda02743C8C);
