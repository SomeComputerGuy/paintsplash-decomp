#include "paintsplash.h"

static s32 func_020B4790(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020B4790, s32, arg0);
    return gabi::load<s32>(arg0 + 0x18);
}

VERIFY(0x020B4790, func_020B4790);
