#include "paintsplash.h"

static s32 func_02373504(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02373504, s32, arg0);
    return arg0 + 0x24;
}

VERIFY(0x02373504, func_02373504);
