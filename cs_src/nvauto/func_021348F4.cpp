#include "paintsplash.h"

static s32 func_021348F4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021348F4, s32, arg0);
    return gabi::load<s32>(arg0);
}

VERIFY(0x021348F4, func_021348F4);
