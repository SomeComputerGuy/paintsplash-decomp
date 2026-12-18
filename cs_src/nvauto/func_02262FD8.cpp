#include "paintsplash.h"

static s32 func_02262FD8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02262FD8, s32, arg0);
    return arg0 + 0x2C4;
}

VERIFY(0x02262FD8, func_02262FD8);
