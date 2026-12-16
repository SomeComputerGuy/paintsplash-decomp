#include "paintsplash.h"

static void initializeSda02743BF0()
{
    PAINTSPLASH_FUNC(0x02743BF0, void);
    u32 base = gabi::cpu->r[13];
    be<u32>& initialized = *gabi::at<be<u32>>(base - 0x7E98u);
    if ((u32)initialized == 0u) {
        initialized = 1u; *gabi::at<be<u32>>(base - 0x7A30u) = 0u;
    }
}

VERIFY(0x02743BF0, initializeSda02743BF0);
