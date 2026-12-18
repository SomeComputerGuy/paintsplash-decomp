#include "paintsplash.h"

static s32 func_022692EC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022692EC, s32, arg0);
    return gabi::load<s32>(arg0 + 0x960);
}

VERIFY(0x022692EC, func_022692EC);
