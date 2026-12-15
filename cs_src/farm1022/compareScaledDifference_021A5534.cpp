#include "paintsplash.h"

static s32 compareScaledDifference_021A5534(s32 first, s32 second)
{
    PAINTSPLASH_FUNC(0x021A5534, s32, first, second);
    s32 diff = (s32)((u32)first - (u32)second);
    s32 scaled = diff / 10;
    if (scaled != 0) {
        return scaled;
    }
    return (first > second) ? 1 : (first < second) ? -1 : 0;
}

VERIFY(0x021A5534, compareScaledDifference_021A5534);
