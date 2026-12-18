#include "paintsplash.h"

static s32 func_02704940(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02704940, s32, arg0);
    return arg0 + 0x2B0;
}

VERIFY(0x02704940, func_02704940);
