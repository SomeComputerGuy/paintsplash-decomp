#include "paintsplash.h"

static s32 func_020B4444(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020B4444, s32, arg0);
    return gabi::load<s32>(arg0 + 0x12C);
}

VERIFY(0x020B4444, func_020B4444);
