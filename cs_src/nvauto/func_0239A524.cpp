#include "paintsplash.h"

static s32 func_0239A524(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0239A524, s32, arg0);
    return gabi::load<s32>(arg0 + 0x2C);
}

VERIFY(0x0239A524, func_0239A524);
