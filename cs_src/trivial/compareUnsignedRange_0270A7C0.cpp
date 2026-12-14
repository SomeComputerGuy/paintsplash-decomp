#include "paintsplash.h"

static s32 compareUnsignedRange_0270A7C0(u32 value, u32 low, u32 high)
{
    PAINTSPLASH_FUNC(0x0270A7C0, s32, value, low, high);
    if (value < low) return -1;
    if (value < high) return 0;
    return -1;
}

VERIFY(0x0270A7C0, compareUnsignedRange_0270A7C0);
