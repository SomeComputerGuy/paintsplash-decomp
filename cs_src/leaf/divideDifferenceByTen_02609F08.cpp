#include "paintsplash.h"

static s32 divideDifferenceByTen_02609F08(s32 first, s32 second)
{
    PAINTSPLASH_FUNC(0x02609F08, s32, first, second);
    s32 difference = (s32)((u32)first - (u32)second);
    s32 quotient = difference / 10;
    if (quotient != 0) return quotient;
    return first < second ? -1 : (difference == 0 ? 0 : 1);
}

VERIFY(0x02609F08, divideDifferenceByTen_02609F08);
