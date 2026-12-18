#include "paintsplash.h"

static s32 func_022F1CB0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022F1CB0, s32, arg0);
    return gabi::load<s32>(arg0);
}

VERIFY(0x022F1CB0, func_022F1CB0);
