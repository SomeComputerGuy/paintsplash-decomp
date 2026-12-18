#include "paintsplash.h"

static s32 func_020AB99C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020AB99C, s32, arg0);
    return gabi::load<s32>(arg0 + 4);
}

VERIFY(0x020AB99C, func_020AB99C);
