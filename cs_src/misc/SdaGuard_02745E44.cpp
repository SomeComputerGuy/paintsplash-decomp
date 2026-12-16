#include "paintsplash.h"

static void initializeSda02745E44()
{
    PAINTSPLASH_FUNC(0x02745E44, void);
    u32 base = gabi::cpu->r[13];
    be<u32>& initialized = *gabi::at<be<u32>>(base - 0x7E90u);
    if ((u32)initialized == 0u) {
        initialized = 1u; *gabi::at<be<u32>>(base - 0x79F0u) = 0u;
    }
}

VERIFY(0x02745E44, initializeSda02745E44);
