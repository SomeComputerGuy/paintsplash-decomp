#include "paintsplash.h"

static void initializeSda02745DDC()
{
    PAINTSPLASH_FUNC(0x02745DDC, void);
    u32 base = gabi::cpu->r[13];
    be<u32>& initialized = *gabi::at<be<u32>>(base - 0x7E88u);
    if ((u32)initialized == 0u) {
        initialized = 1u; *gabi::at<be<u32>>(base - 0x79F8u) = 0u;
    }
}

VERIFY(0x02745DDC, initializeSda02745DDC);
