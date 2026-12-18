#include "paintsplash.h"

static s32 func_020C1910(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020C1910, s32, arg0);
    return gabi::load<s32>(arg0 + 0x10);
}

VERIFY(0x020C1910, func_020C1910);
