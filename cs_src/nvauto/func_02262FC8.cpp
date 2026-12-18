#include "paintsplash.h"

static s32 func_02262FC8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02262FC8, s32, arg0);
    return arg0 + 0x294;
}

VERIFY(0x02262FC8, func_02262FC8);
