#include "paintsplash.h"

static s32 func_02390BD8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02390BD8, s32, arg0);
    return arg0 + 0x30;
}

VERIFY(0x02390BD8, func_02390BD8);
