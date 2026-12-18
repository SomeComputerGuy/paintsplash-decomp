#include "paintsplash.h"

static s32 func_0269719C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0269719C, s32, arg0);
    return gabi::load<s32>(arg0 + 0x1C);
}

VERIFY(0x0269719C, func_0269719C);
