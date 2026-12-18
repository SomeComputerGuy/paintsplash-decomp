#include "paintsplash.h"

static s32 func_022F2A50(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022F2A50, s32, arg0);
    return arg0 + 0x2C;
}

VERIFY(0x022F2A50, func_022F2A50);
