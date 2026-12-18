#include "paintsplash.h"

static s32 func_022AEC5C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022AEC5C, s32, arg0);
    return arg0 + 0x50;
}

VERIFY(0x022AEC5C, func_022AEC5C);
