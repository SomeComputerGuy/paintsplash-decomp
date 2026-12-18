#include "paintsplash.h"

static s32 func_020B4240(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020B4240, s32, arg0);
    return gabi::load<s32>(arg0 + 0x54);
}

VERIFY(0x020B4240, func_020B4240);
