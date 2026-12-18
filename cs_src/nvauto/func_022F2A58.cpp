#include "paintsplash.h"

static s32 func_022F2A58(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022F2A58, s32, arg0);
    return arg0 + 0x34;
}

VERIFY(0x022F2A58, func_022F2A58);
