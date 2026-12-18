#include "paintsplash.h"

static s32 func_020AF95C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020AF95C, s32, arg0);
    return gabi::load<s32>(arg0 + 0x12C);
}

VERIFY(0x020AF95C, func_020AF95C);
