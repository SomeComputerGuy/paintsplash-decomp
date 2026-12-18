#include "paintsplash.h"

static s32 func_02704834(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02704834, s32, arg0);
    return arg0 + 0x2A8;
}

VERIFY(0x02704834, func_02704834);
