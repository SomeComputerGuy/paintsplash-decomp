#include "paintsplash.h"

static s32 func_022F1DA4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022F1DA4, s32, arg0);
    return arg0 + 0x30;
}

VERIFY(0x022F1DA4, func_022F1DA4);
