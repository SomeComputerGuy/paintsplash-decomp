#include "paintsplash.h"

static s32 func_021162B4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021162B4, s32, arg0);
    return gabi::load<s32>(arg0 + 0x64);
}

VERIFY(0x021162B4, func_021162B4);
