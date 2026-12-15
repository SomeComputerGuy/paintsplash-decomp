#include "paintsplash.h"

static s32 divideDifferenceByTen_02629054(s32 first, s32 second)
{
    PAINTSPLASH_FUNC(0x02629054, s32, first, second);
    s32 difference = (s32)((u32)first - (u32)second);
    s32 quotient = difference / 10;
    if (quotient != 0) return quotient;
    return first < second ? -1 : (difference == 0 ? 0 : 1);
}

VERIFY(0x02629054, divideDifferenceByTen_02629054);
