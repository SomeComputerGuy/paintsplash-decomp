#include "paintsplash.h"

static s32 func_022AEC64(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022AEC64, s32, arg0);
    return arg0 + 0x5C;
}

VERIFY(0x022AEC64, func_022AEC64);
