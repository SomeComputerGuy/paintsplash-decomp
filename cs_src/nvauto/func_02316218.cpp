#include "paintsplash.h"

static s32 func_02316218(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02316218, s32, arg0);
    return arg0 + 0x1018;
}

VERIFY(0x02316218, func_02316218);
