#include "paintsplash.h"

static s32 func_022692E4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022692E4, s32, arg0);
    return gabi::load<s32>(arg0 + 0x960);
}

VERIFY(0x022692E4, func_022692E4);
