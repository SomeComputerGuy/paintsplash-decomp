#include "paintsplash.h"

static s32 returnMinusTwoIfZeroElseMinusOne_02709314(s32 value)
{
    PAINTSPLASH_FUNC(0x02709314, s32, value);
    return value == 0 ? -2 : -1;
}

VERIFY(0x02709314, returnMinusTwoIfZeroElseMinusOne_02709314);
