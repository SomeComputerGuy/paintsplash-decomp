#include "paintsplash.h"

static s32 func_02704AD0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02704AD0, s32, arg0);
    return arg0 + 0x338;
}

VERIFY(0x02704AD0, func_02704AD0);
