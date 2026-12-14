#include "paintsplash.h"

static u32 mapValueToSmallIndex_0270A800(u32 value)
{
    PAINTSPLASH_FUNC(0x0270A800, u32, value);
    if (value == 2)
        return 1;
    if (value == 3)
        return 2;
    return 0;
}

VERIFY(0x0270A800, mapValueToSmallIndex_0270A800);
