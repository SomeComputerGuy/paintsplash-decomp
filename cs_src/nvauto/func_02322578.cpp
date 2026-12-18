#include "paintsplash.h"

static s32 func_02322578(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02322578, s32, arg0);
    return gabi::load<s32>(arg0 + 0xCFC);
}

VERIFY(0x02322578, func_02322578);
