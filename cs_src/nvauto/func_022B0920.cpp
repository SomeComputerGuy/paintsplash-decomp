#include "paintsplash.h"

static s32 func_022B0920(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022B0920, s32, arg0);
    return gabi::load<s32>(arg0);
}

VERIFY(0x022B0920, func_022B0920);
