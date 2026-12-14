#include "paintsplash.h"

static s32 divideByThree026DB284(s32 value)
{
    PAINTSPLASH_FUNC(0x026DB284, s32, value);
    return value / 3;
}

VERIFY(0x026DB284, divideByThree026DB284);
