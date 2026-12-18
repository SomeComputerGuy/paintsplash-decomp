#include "paintsplash.h"

static s32 func_022F1D9C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022F1D9C, s32, arg0);
    return gabi::load<s32>(arg0 + 0x2C);
}

VERIFY(0x022F1D9C, func_022F1D9C);
