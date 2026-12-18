#include "paintsplash.h"

static s32 func_025ECB94(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025ECB94, s32, arg0);
    return gabi::load<s32>(arg0 + 0x1984);
}

VERIFY(0x025ECB94, func_025ECB94);
