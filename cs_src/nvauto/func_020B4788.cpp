#include "paintsplash.h"

static s32 func_020B4788(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020B4788, s32, arg0);
    return gabi::load<s32>(arg0 + 0x9C);
}

VERIFY(0x020B4788, func_020B4788);
