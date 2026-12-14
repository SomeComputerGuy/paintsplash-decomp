#include "paintsplash.h"

static s32 clampBetween_021DA034(s32 value, s32 low, s32 high)
{
    PAINTSPLASH_FUNC(0x021DA034, s32, value, low, high);
    if (value <= low) return low;
    if (high < value) return high;
    return value;
}

VERIFY(0x021DA034, clampBetween_021DA034);
