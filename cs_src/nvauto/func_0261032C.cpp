#include "paintsplash.h"

static s32 func_0261032C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0261032C, s32, arg0);
    return gabi::load<s32>(arg0 + 0x1A8);
}

VERIFY(0x0261032C, func_0261032C);
