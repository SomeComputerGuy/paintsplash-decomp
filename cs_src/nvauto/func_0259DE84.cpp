#include "paintsplash.h"

static s32 func_0259DE84(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0259DE84, s32, arg0);
    return gabi::load<s32>(arg0 + 0x30);
}

VERIFY(0x0259DE84, func_0259DE84);
