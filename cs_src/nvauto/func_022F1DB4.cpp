#include "paintsplash.h"

static s32 func_022F1DB4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022F1DB4, s32, arg0);
    return gabi::load<s32>(arg0 + 0x68);
}

VERIFY(0x022F1DB4, func_022F1DB4);
