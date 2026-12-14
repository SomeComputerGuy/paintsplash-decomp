#include "paintsplash.h"

static s32 returnMinusOneIfNegativeElseZero_0270A78C(s32 value)
{
    PAINTSPLASH_FUNC(0x0270A78C, s32, value);
    return value < 0 ? -1 : 0;
}

VERIFY(0x0270A78C, returnMinusOneIfNegativeElseZero_0270A78C);
