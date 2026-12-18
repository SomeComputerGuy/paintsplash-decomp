#include "paintsplash.h"

static s32 func_020B4D6C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020B4D6C, s32, arg0);
    return gabi::load<s32>(arg0 + 0x24);
}

VERIFY(0x020B4D6C, func_020B4D6C);
