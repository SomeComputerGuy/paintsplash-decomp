#include "paintsplash.h"

static s32 func_02158C20(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02158C20, s32, arg0);
    return arg0 + 0x4AC;
}

VERIFY(0x02158C20, func_02158C20);
