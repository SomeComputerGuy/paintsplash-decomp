#include "paintsplash.h"

static s32 func_02262800(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02262800, s32, arg0);
    return arg0 + 0x27C;
}

VERIFY(0x02262800, func_02262800);
