#include "paintsplash.h"

static void clearGlobal101669E8_0262F7D8()
{
    PAINTSPLASH_FUNC(0x0262F7D8, void);
    *gabi::at<be<u32>>(0x101669E8u) = 0u;
}

VERIFY(0x0262F7D8, clearGlobal101669E8_0262F7D8);
