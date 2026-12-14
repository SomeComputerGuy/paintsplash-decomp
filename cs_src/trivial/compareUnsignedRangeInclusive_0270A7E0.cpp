#include "paintsplash.h"

static s32 compareUnsignedRangeInclusive_0270A7E0(u32 value, u32 low, u32 high)
{
    PAINTSPLASH_FUNC(0x0270A7E0, s32, value, low, high);
    if (value < low) return -1;
    if (value <= high) return 0;
    return -1;
}

VERIFY(0x0270A7E0, compareUnsignedRangeInclusive_0270A7E0);
