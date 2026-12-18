#include "paintsplash.h"

static s32 func_020B4858(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020B4858, s32, arg0);
    return gabi::load<s32>(arg0 + 0x110);
}

VERIFY(0x020B4858, func_020B4858);
