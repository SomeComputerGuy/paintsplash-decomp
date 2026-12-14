#include "paintsplash.h"

static s32 compareSignedRange_0270A7A0(s32 value, s32 low, s32 high)
{
    PAINTSPLASH_FUNC(0x0270A7A0, s32, value, low, high);
    if (value < low) return -1;
    if (value < high) return 0;
    return -1;
}

VERIFY(0x0270A7A0, compareSignedRange_0270A7A0);
